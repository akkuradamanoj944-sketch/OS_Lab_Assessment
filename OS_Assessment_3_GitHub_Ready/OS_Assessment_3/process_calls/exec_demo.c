#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <stdlib.h>

int main(void) {
    pid_t pid;
    int status;

    printf("Parent Process PID: %d\n", getpid());
    fflush(stdout);

    pid = fork();

    if (pid < 0) {
        perror("fork failed");
        return 1;
    } else if (pid == 0) {
        printf("\nChild Process PID: %d\n", getpid());
        printf("Child Parent PID: %d\n", getppid());

        printf("\nChild is executing the ls command...\n");
        fflush(stdout);

        execl("/bin/ls", "ls", "-l", NULL);

        /* This executes only if execl() fails. */
        perror("exec failed");
        _exit(1);
    } else {
        wait(&status);

        printf("\nParent Process Resumed\n");

        if (WIFEXITED(status)) {
            printf("Child exited with status: %d\n", WEXITSTATUS(status));
        } else {
            printf("Child did not exit normally.\n");
        }
    }

    return 0;
}
