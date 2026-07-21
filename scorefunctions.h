#ifndef scorefunctions_h
#define scorefunctions_h

#include <stdio.h>

// Computes the total quiz score using a loop
float compute_quiz_total(float quizzes[], int size) {
    float total = 0;
    for (int i = 0; i < size; i++) {
        total += quizzes[i];
    }
    return total;
}

float compute_quiz_average(float CQT, int size) {
    return CQT / (float)size;
}

// Computes the total recitation score using a loop
float compute_recit_total(float recits[], int size) {
    float total = 0;
    for (int i = 0; i < size; i++) {
        total += recits[i];
    }
    return total;
}

float compute_recit_average(float CRT, int size) {
    return CRT / (float)size;
}

// Computes the total exam score using a loop
float compute_exam_total(float exams[], int size) {
    float total = 0;
    for (int i = 0; i < size; i++) {
        total += exams[i];
    }
    return total;
}

float compute_exam_average(float CET, int size) {
    return CET / (float)size;
}

// Calculates the final weighted score
float weighted_final_score(float CEA, float CRA, float CQA) {
    return (CEA * 0.4) + (CRA * 0.3) + (CQA * 0.3);
}

// Determines if the student passed or failed
void Pass_Fail(float PF) {
    if (PF >= 70.0) {
        printf("PASS\n");
    } else {
        printf("FAIL\n");
    }
}

#endif