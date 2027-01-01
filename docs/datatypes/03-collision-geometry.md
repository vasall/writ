# Collision Geometry

While the Model is used to represent the real physical geometry of a
shape, the collision geometry is used to efficiently handle collisions
with other objects within the simulation. Because of this the collision
geometry is simplified to only handle simple structures.

## Basic syntax

```
collision BoxCollision {
    cube([10, 10, 10]);
}
```

The syntax for the collision geometry includes only primitive shapes
like cube(), sphere(), cylinder() aswell as transformations. Boolean
operations like union() and difference() are not allowed.
