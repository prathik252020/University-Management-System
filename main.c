
#include <stdio.h>
#include <string.h>

struct Contact {
    char phone[15];
    char email[50];
};

struct Address {
    char street[50];
    char city[30];
    char state[30];
    char postalCode[10];
};

struct University {
    char name[50];
    struct Contact contact;
    struct Address address;

    struct Department {
        char name[30];
        char departmentCode[10];

        struct Course {
            char code[10];
            char title[30];
            char instructor[30];
            int credits;
            int enrollment;
        } courses[5];

        int courseCount;
    } departments[5];

    int departmentCount;
};

/* Validate letters and spaces */
int lettersOnly(char str[]) {
    int i;

    if (str[0] == '\0')
        return 0;

    for (i = 0; str[i] != '\0'; i++) {
        if (!((str[i] >= 'A' && str[i] <= 'Z') ||
              (str[i] >= 'a' && str[i] <= 'z') ||
               str[i] == ' ')) {
            return 0;
        }
    }

    return 1;
}

/* Validate numbers only */
int numbersOnly(char str[]) {
    int i;

    if (str[0] == '\0')
        return 0;

    for (i = 0; str[i] != '\0'; i++) {
        if (!(str[i] >= '0' && str[i] <= '9'))
            return 0;
    }

    return 1;
}

/* Validate letters and numbers */
int alphaNumeric(char str[]) {
    int i;

    if (str[0] == '\0')
        return 0;

    for (i = 0; str[i] != '\0'; i++) {
        if (!((str[i] >= 'A' && str[i] <= 'Z') ||
              (str[i] >= 'a' && str[i] <= 'z') ||
              (str[i] >= '0' && str[i] <= '9'))) {
            return 0;
        }
    }

    return 1;
}

/* Read letters-only input */
void getLetters(char str[], char msg[]) {
    do {
        printf("%s", msg);
        scanf(" %29[^\n]", str);

        if (!lettersOnly(str))
            printf("Only letters and spaces allowed!\n");

    } while (!lettersOnly(str));
}

/* Read numbers-only input */
void getNumbers(char str[], char msg[]) {
    do {
        printf("%s", msg);
        scanf("%14s", str);

        if (!numbersOnly(str))
            printf("Only numbers allowed!\n");

    } while (!numbersOnly(str));
}

/* Read alphanumeric input */
void getAlphaNumeric(char str[], char msg[]) {
    do {
        printf("%s", msg);
        scanf("%9s", str);

        if (!alphaNumeric(str))
            printf("Only letters and numbers allowed!\n");

    } while (!alphaNumeric(str));
}

/* Display university details */
void displayUniversity(struct University u) {
    printf("\nUniversity Name: %s\n", u.name);
    printf("Phone: %s\n", u.contact.phone);
    printf("Email: %s\n", u.contact.email);

    printf("Address: %s, %s, %s - %s\n",
           u.address.street,
           u.address.city,
           u.address.state,
           u.address.postalCode);
}

/* Display departments and courses */
void displayDepartments(struct University u) {
    int i, j;

    for (i = 0; i < u.departmentCount; i++) {
        printf("\nDepartment: %s\n",
               u.departments[i].name);

        for (j = 0; j < u.departments[i].courseCount; j++) {
            printf("\nCourse Code: %s",
                   u.departments[i].courses[j].code);

            printf("\nCourse Title: %s",
                   u.departments[i].courses[j].title);

            printf("\nInstructor: %s",
                   u.departments[i].courses[j].instructor);

            printf("\nCredits: %d",
                   u.departments[i].courses[j].credits);

            printf("\nEnrollment: %d\n",
                   u.departments[i].courses[j].enrollment);
        }
    }
}

/* Calculate total credits and enrollment */
void calculateTotals(struct University u) {
    int i, j;
    int credits = 0, enrollment = 0;

    for (i = 0; i < u.departmentCount; i++) {
        for (j = 0; j < u.departments[i].courseCount; j++) {
            credits += u.departments[i].courses[j].credits;
            enrollment += u.departments[i].courses[j].enrollment;
        }
    }

    printf("\nTotal Credits: %d\n", credits);
    printf("Total Enrollment: %d\n", enrollment);
}

/* Search course by code */
void searchByCode(struct University u) {
    char code[10];
    int i, j, found = 0;

    getAlphaNumeric(code, "Enter course code: ");

    for (i = 0; i < u.departmentCount; i++) {
        for (j = 0; j < u.departments[i].courseCount; j++) {
            if (strcmp(code, u.departments[i].courses[j].code) == 0) {
                printf("\nCourse Found!\n");
                printf("Title: %s\n",
                       u.departments[i].courses[j].title);
                printf("Instructor: %s\n",
                       u.departments[i].courses[j].instructor);
                printf("Credits: %d\n",
                       u.departments[i].courses[j].credits);
                printf("Enrollment: %d\n",
                       u.departments[i].courses[j].enrollment);

                found = 1;
            }
        }
    }

    if (!found)
        printf("Course not found!\n");
}

/* Search course by instructor */
void searchByInstructor(struct University u) {
    char instructor[30];
    int i, j, found = 0;

    getLetters(instructor, "Enter instructor name: ");

    for (i = 0; i < u.departmentCount; i++) {
        for (j = 0; j < u.departments[i].courseCount; j++) {
            if (strcmp(instructor,
                       u.departments[i].courses[j].instructor) == 0) {

                printf("\nCourse Found!\n");
                printf("Code: %s\n",
                       u.departments[i].courses[j].code);
                printf("Title: %s\n",
                       u.departments[i].courses[j].title);
                printf("Credits: %d\n",
                       u.departments[i].courses[j].credits);
                printf("Enrollment: %d\n",
                       u.departments[i].courses[j].enrollment);

                found = 1;
            }
        }
    }

    if (!found)
        printf("Instructor not found!\n");
}

/* Sample data */
void sampleData(struct University *u) {
    strcpy(u->name, "ABC University");

    strcpy(u->contact.phone, "9876543210");
    strcpy(u->contact.email, "abc@gmail.com");

    strcpy(u->address.street, "University Road");
    strcpy(u->address.city, "Hyderabad");
    strcpy(u->address.state, "Telangana");
    strcpy(u->address.postalCode, "500001");

    u->departmentCount = 2;

    /* Computer Science */
    strcpy(u->departments[0].name, "Computer Science");
    strcpy(u->departments[0].departmentCode, "CSE");

    u->departments[0].courseCount = 2;

    strcpy(u->departments[0].courses[0].code, "CS101");
    strcpy(u->departments[0].courses[0].title, "C Programming");
    strcpy(u->departments[0].courses[0].instructor, "Dr Rao");

    u->departments[0].courses[0].credits = 4;
    u->departments[0].courses[0].enrollment = 60;

    strcpy(u->departments[0].courses[1].code, "CS102");
    strcpy(u->departments[0].courses[1].title, "Data Structures");
    strcpy(u->departments[0].courses[1].instructor, "Dr Kumar");

    u->departments[0].courses[1].credits = 3;
    u->departments[0].courses[1].enrollment = 50;

    /* Electronics */
    strcpy(u->departments[1].name, "Electronics");
    strcpy(u->departments[1].departmentCode, "ECE");

    u->departments[1].courseCount = 2;

    strcpy(u->departments[1].courses[0].code, "EC101");
    strcpy(u->departments[1].courses[0].title, "Basic Electronics");
    strcpy(u->departments[1].courses[0].instructor, "Dr Sharma");

    u->departments[1].courses[0].credits = 3;
    u->departments[1].courses[0].enrollment = 45;

    strcpy(u->departments[1].courses[1].code, "EC102");
    strcpy(u->departments[1].courses[1].title, "Digital Circuits");
    strcpy(u->departments[1].courses[1].instructor, "Dr Rao");

    u->departments[1].courses[1].credits = 4;
    u->departments[1].courses[1].enrollment = 40;
}

/* Main function */
int main() {
    struct University u;
    int choice;

    sampleData(&u);

    do {
        printf("\n===== UNIVERSITY MENU =====\n");
        printf("1. Display University Details\n");
        printf("2. Display Departments and Courses\n");
        printf("3. Calculate Total Credits and Enrollment\n");
        printf("4. Search Course by Code\n");
        printf("5. Search Course by Instructor\n");
        printf("0. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                displayUniversity(u);
                break;

            case 2:
                displayDepartments(u);
                break;

            case 3:
                calculateTotals(u);
                break;

            case 4:
                searchByCode(u);
                break;

            case 5:
                searchByInstructor(u);
                break;

            case 0:
                printf("Exiting program.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 0);

    return 0;
}
