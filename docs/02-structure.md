# Structure

A compilable robot description language.

# Scriptable CAD

## Material

To define the characteristics like weight and deformation properties, a Material
has to be defined.

### Examples

Depending on the use, materials can be specified with only the required
attributes like this:

```
material Steel {
        density 7850 kg/m^3
        color   "blue"
}
```

or with all parameters:

```
material Steel {
        density            7850 kg/m^3
        modulus            200 GPa
        poisson            0.3

        static_friction    0.74
        dynamic_friction   0.57
        restitution        0.6

        contact_stiffness  1000000 N/m
        contact_damping    1000 N*s/m
        rolling_friction   0.1 mm
        torsional_friction 5 mm

        color              "gray"
}
```

## Mesh

The shape and geometry of a part is represented by a mesh. The mesh can be
specified either by importing a geometry file (OBJ and STL) or by using the
built-in script-based CAD.

## Part



### Define a part

```
part Cube(size) {
        material Steel

        shape {
                cube(size, true)
        }

        collision {

        }

        ports {
                top {
                        at [0, 0, size/2]
                        axis [0, 0, 1]
                }

                bottom {
                        at [0, 0, -size/2]
                        axis [0, 0, -1]
                }
        }
}
```
