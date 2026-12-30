#include <stdio.h> // Standard I/O library: printf, scanf and file functions

int main() {
    int n = 3;      // Number of students
    int rollNo;     // Roll number of one student
    char name[50];  // Name (up to 49 characters)
    float marks;    // Marks (decimal number)

    /* STEP 1: WRITE MULTIPLE RECORDS TO A FILE */
    // fopen() in "w" mode creates the file or erases old content
    FILE *file = fopen("class_records.txt", "w");
    // fopen() returns NULL if it fails, so always check
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }
    printf("--- Enter Details for %d Students ---\n", n);
    // Loop runs once for each student
    for (int i = 0; i < n; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Enter Roll Number: ");
        scanf("%d", &rollNo);
        printf("Enter Name: ");
        scanf(" %49[^\n]", name); // Reads a full line, including spaces
        printf("Enter Marks: ");
        scanf("%f", &marks);
        // fprintf() writes one record into the file
        fprintf(file, "Roll: %d | Name: %s | Marks: %.2f\n", rollNo, name, marks);
    }
    fclose(file); // Saves the data and closes the file
    printf("\nAll 3 records successfully written to 'class_records.txt'!\n\n");

    /* STEP 2: READ DATA BACK FROM THE FILE */
    file = fopen("class_records.txt", "r"); // "r" = read mode
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }
    printf("--- Reading Records from class_records.txt ---\n");
    char buffer[150];
    // fgets() reads one line; returns NULL at end of file
    while (fgets(buffer, sizeof(buffer), file) != NULL) {
        printf("%s", buffer);
    }
    fclose(file); // Close the file when finished
    return 0;     // Program finished successfully
}