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
        return false;
    }
    if(root->Exercise.id == id)
    {
        return true;
    }
    if(root->Exercise.id > id)
    {
        return bst_contains(root->LC, id);
    }

    return bst_contains(root->RC, id);

}

int bst_height(ExerciseNode *root)
{
    if(root == NULL)
    {
        return 0;
    }
    
    int left = bst_height(root->LC);
    int right = bst_height(root->RC);

    if(left<right)
        return 1 + right;
    else
        return 1 + left;
}

int avl_balance_factor(ExerciseNode *root)
{
    if(root == NULL)
    {
        return 0;
    }
    int left = bst_height(root->LC);
    int right = bst_height(root->RC);

    return left - right;

}
