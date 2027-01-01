#ifndef WRIT_CONTEXT_H
#define WRIT_CONTEXT_H

#include <devkit/devkit.h>

#include <writ/material.h>

typedef struct wtContext {
        List materials;
        List models;
        List parts;
} wtContext;

#endif /* WRIT_CONTEXT_H */
