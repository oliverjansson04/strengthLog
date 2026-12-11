#include <stdio.h>
#include "app.h"
#include "exercise.h"

void run_app(void)
{
    printf("=== STRENGTH ANALYTICS ===\n\n");
    print_exercises();
    
    int exercise_id;
    printf("\nSelect exercise ID: ");
    
    if(scanf("%d", &exercise_id) != 1)
    {
        printf("Invalid input!\n");
        return;
    }

    const Exercise *selected = find_exercise(exercise_id);

    if(selected != NULL)
    {
        printf("Selected exercise: %s\n",selected->exercise);
    }
    else
    {
        printf("Exercise not found!\n");
        return;
    }

    TrainingSet set = {0};

    printf("Weight (kg): ");
    if(scanf("%lf", &set.weight) != 1 || set.weight <= 0)
    {
        printf("Invalid input!\n");
        return;
    }

    printf("Reps: ");
    if(scanf("%d", &set.reps) != 1 || set.reps <= 0)
    {
        printf("Invalid input!\n");
        return;
    }

    printf("RIR: ");
    if(scanf("%lf", &set.rir) != 1 || set.rir < 0)
    {
        printf("Invalid input!\n");
        return;
    }
    printf("\nSet registered!\n");
    printf("%s - %.2lf kg x %d reps @ %.1f RIR\n", selected->exercise, set.weight, set.reps, set.rir);


}