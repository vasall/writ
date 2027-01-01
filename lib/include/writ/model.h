#ifndef WRIT_CSG_H
#define WRIT_CSG_H

#include <devkit/devkit.h>

typedef enum wtModelNodeType {
        /* 2D Geometry */
        WT_MODEL_NODE_RECTANGLE,
        WT_MODEL_NODE_CIRCLE,
        WT_MODEL_NODE_POLYGON,

        /* Extrude */
        WT_MODEL_NODE_EXTRUDE, /* sketch + height          */
        WT_MODEL_NODE_REVOLVE, /* sketch + axis + angle    */

        /* 3D Geometry */
        WT_MODEL_NODE_CUBE,
        WT_MODEL_NODE_SPHERE,
        WT_MODEL_NODE_CYLINDER,

        /* Tranformations */
        WT_MODEL_NODE_TRANSFORM,
        WT_MODEL_NODE_TRANSLATE,
        WT_MODEL_NODE_ROTATE,
        WT_MODEL_NODE_SCALE,

        /* Boolean Operations */
        WT_MODEL_NODE_UNION,
        WT_MODEL_NODE_DIFFERENCE,
        WT_MODEL_NODE_INTERSECT,

        WT_MODEL_NODE_FILLET, /* child + edge selector    */
        WT_MODEL_NODE_CHAMFER
} wtModelNodeType;

typedef union wtModelNodeGeometry2D {
        struct {
                f64 radius;
        } circle;

        struct {
                f64 width;
                f64 height;
        } rectangle;
} wtModelNodeGeometry2D;

typedef union wtModelNodeExtrude {
        struct {
                f64 height;
        } extrusion;
} wtModelNodeExtrude;

typedef union wtModelNodeGeometry3D {
        struct {
                f64 width;
                f64 height;
                f64 depth;
        } cube;

        struct {
                f64 radius;
        } sphere;

        struct {
                f64 radius;
                f64 height;
        } cylinder;
} wtModelNodeGeometry3D;

typedef union wtModelNodeTransform {
        Matrix4 matrix;
} wtModelNodeTransform;

typedef struct wtModelNode {
        wtModelNodeType kind;
        List children; /* wtModelNode *                 */
        s32 material;  /* -1 = inherit             */

        union {
                wtModelNodeGeometry2D geometry2D;
                wtModelNodeExtrude extrude;
                wtModelNodeGeometry3D geometry3D;
                wtModelNodeTransform transform;
        } data;

        union {
                struct {
                        f64 r;
                        struct wtSelector *sel;
                } fillet;
        } u;
} wtModelNode;

typedef struct wtModel {
        wtModelNode *root;
} wtModel;

/**
 *
 */
PUB s32 wt_model_init(wtModel *mdl);

/**
 *
 */
PUB void wt_model_deinit(wtModel *mdl);

#endif /* WRIT_CSG_H */
