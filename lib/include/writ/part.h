#ifndef WRIT_PART_H
#define WRIT_PART_H

#include <devkit/devkit.h>

#include <writ/model.h>
#include <writ/collision.h>

typedef struct wtPart {
        wtModel model;
        wtCollision collision;
} wtPart;

#endif /* WRIT_PART_H */
