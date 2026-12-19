
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct Question {
    char question[200];
    char options[4][100];
    char answer;
};

int main() {

    struct Question quiz[] = {

        {"What is 1 + 1?",
         {"2", "3", "4", "5"}, 'A'},

        {"What is 5 * 4?",
         {"10", "15", "20", "25"}, 'C'},

        {"What is the capital of India?",
         {"Chennai", "Delhi", "Mumbai", "Kolkata"}, 'B'},

        {"Who developed C language?",
         {"James Gosling", "Dennis Ritchie", "Bill Gates", "Guido van Rossum"}, 'B'},

        {"What is 10 / 2?",
         {"2", "4", "5", "10"}, 'C'},

        {"Which data structure follows FIFO?",
         {"Stack", "Queue", "Tree", "Graph"}, 'B'},

        {"What is 7 * 8?",
         {"54", "56", "64", "48"}, 'B'},

        {"Which function displays output in C?",
         {"scanf()", "printf()", "strlen()", "malloc()"}, 'B'},

        {"How many bits are in one byte?",
         {"4", "8", "16", "32"}, 'B'},

        {"Which symbol is used for comments in C?",
         {"//", "##", "$$", "&&"}, 'A'},

        {"What is 12 * 3?",
         {"24", "36", "48", "30"}, 'B'},

        {"Which company developed Java originally?",
         {"Microsoft", "Sun Microsystems", "Apple", "IBM"}, 'B'},

        {"Which loop executes at least once?",
         {"for", "while", "do-while", "None"}, 'C'},

        {"What is the square root of 81?",
         {"7", "8", "9", "10"}, 'C'},

        {"Which header file is used for printf()?",
         {"stdlib.h", "stdio.h", "string.h", "math.h"}, 'B'},

        {"What is 100 / 4?",
         {"20", "25", "30", "40"}, 'B'},

        {"Which data type stores a character in C?",
         {"int", "float", "char", "double"}, 'C'},

        {"What is the full form of CPU?",
         {"Central Processing Unit", "Computer Processing Unit",
          "Central Program Unit", "Control Processing Unit"}, 'A'},

        {"Which operator is used for equality comparison in C?",
         {"=", "==", "!=", ">="}, 'B'},

        {"What is 15 + 25?",
         {"30", "35", "40", "45"}, 'C'}
    };

    int total = sizeof(quiz) / sizeof(quiz[0]);

    int selected[5];
    int count = 0;
    int score = 0;
    int i, j;
    int duplicate;
    int random;
    char name[50];
    char choice;

    srand((unsigned int)time(NULL));

    printf("\n====================================\n");
    printf("         RANDOM QUIZ GAME           \n");
    printf("====================================\n");

    printf("Enter your name: ");
    scanf("%49s", name);

    printf("\nWelcome, %s!\n", name);
    printf("5 random questions will be selected.\n");

    // Random question selection
    while (count < 5) {

        random = rand() % total;
        duplicate = 0;

        for (j = 0; j < count; j++) {

            if (selected[j] == random) {
                duplicate = 1;
                break;
            }
        }

        if (!duplicate) {
            selected[count] = random;
            count++;
        }
    }

    printf("\n========== QUIZ STARTS ==========\n");

    // Display questions
    for (i = 0; i < 5; i++) {

        int index = selected[i];

        printf("\nQ%d. %s\n", i + 1,
               quiz[index].question);

        printf("A. %s\n", quiz[index].options[0]);
        printf("B. %s\n", quiz[index].options[1]);
        printf("C. %s\n", quiz[index].options[2]);
        printf("D. %s\n", quiz[index].options[3]);

        printf("Enter your answer (A/B/C/D): ");
        scanf(" %c", &choice);

        if (choice >= 'a' && choice <= 'z') {
            choice = choice - 32;
        }

        if (choice == quiz[index].answer) {

            printf("Correct Answer!\n");
            score++;

        } else {

            printf("Wrong Answer!\n");
            printf("Correct answer: %c\n",
                   quiz[index].answer);
        }
    }

    // Final result
    printf("\n====================================\n");
    printf("             QUIZ RESULT            \n");
    printf("====================================\n");

    printf("Player Name: %s\n", name);
    printf("Total Questions: 5\n");
    printf("Correct Answers: %d\n", score);
    printf("Wrong Answers: %d\n", 5 - score);
    printf("Final Score: %d/5\n", score);
    printf("Percentage: %.2f%%\n",
           (score * 100.0) / 5);

    if (score == 5) {
        printf("Excellent Performance!\n");
    }
    else if (score >= 3) {
        printf("Good Job!\n");
    }
    else {
        printf("Keep Practicing!\n");
    }

    printf("====================================\n");

    return 0;
}

