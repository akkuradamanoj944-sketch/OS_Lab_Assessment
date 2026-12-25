# Operating Systems Assessment 1 — Linux Command Practice

## Overview

This repository contains the practical work completed for Operating Systems Assessment 1. The exercise demonstrates basic Linux command-line usage, directory and file management, text processing, system-information commands, output redirection, and pipelines.

## Environment

- Operating system: Ubuntu on Windows Subsystem for Linux (WSL)
- Shell: Bash
- Working directory: `/home/akkurada/OS_Assessment_1`

## Project Structure

```text
OS_Assessment_1/
├── documents/
│   ├── linux_notes.txt
│   └── notes.txt
├── backups/
├── reports/
│   ├── file_list.txt
│   ├── linux_commands.txt
│   ├── summary.txt
│   └── system_info.txt
└── scripts/
```

The `backups/` and `scripts/` directories are included as part of the directory-creation exercise. The backup directory is empty after the temporary backup file was removed.

## Commands Practised

### Navigation and directory inspection
- `pwd`
- `ls`, `ls -l`, `ls -la`, `ls -R`
- `cd`
- `man`

### Directory and file management
- `mkdir`, `mkdir -p`
- `touch`
- `cp`
- `mv`
- `rm`, `rmdir`

### Viewing and processing text
- `echo`
- `cat`
- `head`
- `tail`
- `more`
- `wc`
- `sort`
- `grep`
- `find`

### System information and shell utilities
- `date`
- `cal`
- `who`
- `whoami`
- `history`
- `clear`

### Redirection and pipelines
- `>` redirects output and overwrites a file.
- `>>` appends output to a file.
- `|` passes the output of one command to another command.

## Practical Tasks Completed

1. Created the main assessment directory and its subdirectories.
2. Created text files inside the `documents/` and `reports/` directories.
3. Wrote text into files and verified the contents using `cat`.
4. Copied, moved, renamed, and removed files.
5. Generated 15 lines of sample text using a Bash `for` loop.
6. Displayed selected lines using `head` and `tail`, and viewed the file using `more`.
7. Checked date, calendar, logged-in users, and current username.
8. Counted, sorted, and searched file contents using `wc`, `sort`, and `grep`.
9. Located files recursively using `find`.
10. Saved command output using `>` and `>>`, and combined commands using pipes.
11. Generated a sorted file inventory at `reports/file_list.txt`.

## Example Commands

Generate 15 lines in a file:

```bash
for i in {1..15}; do
    echo "Linux Command Practice - Line $i"
done > documents/linux_notes.txt
```

Inspect the generated file:

```bash
head -n 5 documents/linux_notes.txt
tail -n 5 documents/linux_notes.txt
wc documents/linux_notes.txt
```

Create a sorted inventory of files while excluding the inventory file itself:

```bash
find . -type f ! -path './reports/file_list.txt' | sort > reports/file_list.txt
```

## Evidence

Terminal screenshots documenting the practical execution can be placed in a `screenshots/` directory. The screenshots should show the commands and their outputs clearly.

## Result

The Linux command-line practical was completed successfully. The exercise provided hands-on experience with file-system navigation, file and directory operations, text-processing utilities, system commands, redirection, and pipelines.

---

**Subject:** Operating Systems  
**Assessment:** Day 2 Day Assessment — 1  
**Student:** A. Manoj  
**Branch / Section:** CSE (AI-ML) — E


## Repository Files
- `documents/` contains the notes and generated text file used in the exercise.
- `reports/` contains the command summary, system information, and file inventory.
- `screenshots/` contains terminal evidence.
- `Operating_Systems_Assessment_1_Manoj.docx` contains the lab record.

The `backups/` and `scripts/` directories were part of the directory-creation exercise.
They may remain empty because no separate backup or script was required in this assessment.
Git does not track empty directories.
