# Hospital-Patient-Management-System

A console-based application that stores and manages hospital patient records.
It is built to show how core Data Structures and Algorithms (DSA) concepts
work in a real-life problem.

## DSA Concepts Used
- Linked List (to store patient records dynamically)
- Searching (linear search)
- Sorting (bubble sort)

## Modules

### 1. Patient Registration
Adds a new patient as a node in the linked list. Each record stores:
Patient ID, Name, Age, Disease, Doctor, Admission Date.

### 2. Update and Discharge
- Update: modify the details of an existing patient.
- Discharge: delete the patient's node from the list when they leave.

### 3. Search
Find a patient by ID, name or disease.

### 4. Sorting and Reports
- Sort patients by ID, name or age.
- Doctor-wise report: all patients treated by a given doctor.
- Admitted-patient report: all patients currently in the hospital.

## How to Run
gcc hospital_easy.c -o hospital
./hospital

## Features
- Menu-driven interface
- Dynamic memory allocation (no fixed patient limit)
- Simple, beginner-friendly code

## Future Improvements
- Save and load records from a file
- Prevent duplicate patient IDs
- Add billing and appointment modules
