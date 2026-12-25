#include <stdio.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>
#include <stdlib.h>

int main(void) {
    pid_t pid;

    printf("Parent Process Started\n");
    printf("Parent PID: %d\n", getpid());

    pid = fork();

    if (pid < 0) {
        perror("fork failed");
        return 1;
    } else if (pid == 0) {
        printf("\nChild Process Started\n");
        printf("Child PID: %d\n", getpid());
        printf("Parent PID from Child: %d\n", getppid());
        exit(0);
    } else {
        wait(NULL);
        printf("\nParent Process Resumed\n");
        printf("Child PID: %d\n", pid);
        printf("Parent PID: %d\n", getpid());
    }

    return 0;
}
