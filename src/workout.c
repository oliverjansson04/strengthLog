#include <stdlib.h>
#include "workout.h"

TrainingNode *create_node(TrainingSet set)
{
    TrainingNode *node = malloc(sizeof(TrainingNode));

    if (node == NULL)
    {
        return NULL;
    }

    node->set = set;
    node->next = NULL;

    return node;
}
