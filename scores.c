#include <stdio.h>
#include "scorefunctions.h"

int main() {
    //Use Arrays
    float quizzes[3];
    float recits[2];
    float exams[3];
    
    float CQT, CRT, CET;
    float CQA, CRA, CEA;
    float PF;
    char choice;

    do {
        printf("\n---Student Grading System---\n\n");

        // Loop to gather Quiz inputs
        for (int i = 0; i < 3; i++) {
            printf("Enter score for Quiz %d: ", i + 1);
            scanf("%f", &quizzes[i]);
        }
        
        printf("\n");

        // Loop to gather Recitation inputs
        for (int i = 0; i < 2; i++) {
            printf("Enter score for Recitation %d: ", i + 1);
            scanf("%f", &recits[i]);
        }
        
        printf("\n");

        // Loop to gather Exam inputs
        for (int i = 0; i < 3; i++) {
            printf("Enter score for Exam %d: ", i + 1);
            scanf("%f", &exams[i]);
        }

        CQT = compute_quiz_total(quizzes, 3);
        CRT = compute_recit_total(recits, 2);
        CET = compute_exam_total(exams, 3);

        CQA = compute_quiz_average(CQT, 3);
        CRA = compute_recit_average(CRT, 2);
        CEA = compute_exam_average(CET, 3);

        PF = weighted_final_score(CEA, CRA, CQA);

        printf("\n====================\n");
        printf("   GRADE SUMMARY    \n");
        printf("====================\n");
        printf("Quiz Average       : %.1f\n", CQA);
        printf("Recitation Average : %.1f\n", CRA);
        printf("Exam Average       : %.1f\n", CEA);
        printf("Final Score        : %.1f\n", PF);
        printf("Status             : ");
        Pass_Fail(PF);
        printf("====================\n");

        printf("\nWill another student be entered? (y/n): ");
        scanf(" %c", &choice);

    } while (choice == 'y' || choice == 'Y');

    printf("\nProgram ended. Goodbye!\n");
    return 0;
}