# Part

A part combines a material, model and collision geometry to
form a virtual representation of a part.

## General syntax

```
part ExamplePart() {
    material MaterialName;
    model ModelName;
    collision CollisionName;
}
```

The following attributes are required:
- Material
- Model
- Collision Geometry

Additionally optional parameters can be specified:
- Function Script
