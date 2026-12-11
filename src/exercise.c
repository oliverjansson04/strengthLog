#include <stdio.h>
#include "exercise.h"

static const Exercise exercises[] = {
    {1, "Bench Press"},
    {2, "Squat"},
    {3, "Stiff-Leg Deadlift"},
    {4, "Overhead Press"},
    {5, "Pull-Up"},
    {6, "Bicep-Curl"},
    {7, "Tricep-Pushdown"}
};

const Exercise *find_exercise(int id)
{
    for(int i = 0; i < 7; i++)
    {
        if(exercises[i].id == id)
        {
            return &exercises[i];
        }
    }
    return NULL;
}

void print_exercises(void)
{
    for(int i = 0; i < 7; i++)
    {
        printf("%d. %s\n", exercises[i].id, exercises[i].exercise);
    }
}

double estimate_1rm(double weight, int reps)
{
    double oneRM = weight * (1 + reps/30.0);
    return oneRM;
}

double calculate_volume(double weight, int reps, int sets)
{
    return weight*reps*sets;
}

void add_reps(TrainingSet* set, int addReps)
{
    set->reps = set->reps + addReps;
}