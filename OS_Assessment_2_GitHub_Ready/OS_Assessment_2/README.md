# Operating Systems – Assessment 2

## Overview
This repository contains practical work for Linux file permissions, process monitoring,
shell job control, and Bash scripting performed in Ubuntu on WSL.

## Contents
- `permissions/` – files and notes for the `umask` exercise.
- `processes/` – process-monitoring and job-control command notes.
- `scripts/file_manager.sh` – Bash script that lists the `test_files/` directory and
  displays the current user and groups.
- `test_files/` – sample files used to demonstrate the file-listing script.
- `reports/` – command summary.
- `screenshots/` – terminal evidence from the assessment.
- `OS_Assessment_2_Lab_Record_Manoj.docx` – accompanying lab record.

## Run the Bash script
Run these commands from the `OS_Assessment_2` directory:

```bash
chmod +x scripts/file_manager.sh
./scripts/file_manager.sh
```

The script uses a relative path (`test_files/`), so run it from the project root.

## Topics practised
1. File permissions and permission masks (`chmod`, `umask`, `ls -l`).
2. Process inspection (`ps`, `ps -ef`, `top`).
3. Shell job control (`jobs`, `bg`, `fg`, `kill`, `&`, `Ctrl+Z`).
4. Creating and executing a Bash script.

## Environment
- Ubuntu Linux through Windows Subsystem for Linux (WSL)
- Bash
- GNU nano

## Notes
Process IDs and shell job numbers are session-specific and may differ when commands are
run again. Empty directories are not tracked by Git; this repository includes files
inside folders where appropriate.
