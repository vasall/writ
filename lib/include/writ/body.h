#ifndef WRIT_BODY_H
#define WRIT_BODY_H

#include <devkit/devkit.h>

#include <writ/part.h>
#include <writ/joint.h>

typedef struct wtBody {
        List parts;
        List joints;
} wtBody;

#endif /* WRIT_BODY_H */
