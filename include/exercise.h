#ifndef EXERCISE_H
#define EXERCISE_H

typedef struct 
{
    double weight;
    int reps;
    double rir;
}TrainingSet;

typedef struct TrainingNode{
    TrainingSet set;
    struct TrainingNode *next;
}TrainingNode;

typedef struct{
    int id;
    char exercise[50];
} Exercise;

void print_exercises(void);


double estimate_1rm(double weight, int reps);
double calculate_volume(double weight, int reps, int sets);

#endif