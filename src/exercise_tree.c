#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>
#include "exercise_tree.h"

ExerciseNode *bst_insert(ExerciseNode *root, Exercise exercise)
{
    // Grundfall: tom plats i trädet
    if (root == NULL)
    {
        ExerciseNode *node = malloc(sizeof *node);

        if (node == NULL)
        {
            return NULL;
        }

        node->Exercise = exercise;
        node->LC = NULL;
        node->RC = NULL;

        return node;
    }

    if(exercise.id < root->Exercise.id)
    {
        root->LC = bst_insert(root->LC, exercise);
    }
    else if(exercise.id > root->Exercise.id)
    {
        root->RC = bst_insert(root->RC, exercise);
    }

    return root;
}

bool bst_contains(ExerciseNode *root, int id)
{
    if(root == NULL)
    {
        printf("Value is not in tree!\n");
        return false;
    }
    if(root->Exercise.id == id)
    {
        printf("Value found!\n");
        return true;
    }
    if(root->Exercise.id > id)
    {
        return bst_contains(root->LC, id);
    }
    else if(root->Exercise.id < id)
    {
        return bst_contains(root->RC, id);
    }

}
