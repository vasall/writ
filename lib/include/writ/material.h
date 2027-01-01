#ifndef WRIT_MATERIAL_H
#define WRIT_MATERIAL_H

#include "devkit/devkit.h"

typedef enum wtMaterialAttribute {
        WT_MATERIAL_DENSITY
} wtMaterialAttribute;

typedef struct wtMaterial {
        f64 density;
} wtMaterial;

/**
 *
 */
PUB wtMaterial wt_material_create(void);


#endif /* WRIT_MATERIAL_H */
