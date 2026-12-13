# Structure

A compilable robot description language.

# Scriptable CAD

## Material

To define the characteristics like weight and deformation properties, a Material
has to be defined.

### Required Attributes

**density**

The density of a material is used to calculate the mass, center of mass and
inertia of a part.

Uses units like: kg/m^3 or g/cm^3

### Optional Attributes

**modulus** (Young's modulus)

The stiffness of the material. It gives the stress needed to produce a given
strain: E = stress / strain. A higher value means a stiffer material. It must be
positive and has the dimension of pressure.

Typical values: rubber ≈ 0.01–0.1 GPa, PLA ≈ 3.5 GPa, aluminium ≈ 69 GPa,
steel ≈ 200 GPa.

**poisson** (Poisson's ratio)

The ratio of lateral contraction to axial extension when the material is
stretched. A value of 0 means the material does not contract sideways at all,
values close to 0.5 mean the material is nearly incompressible. It must be in
the range 0 <= poisson < 0.5.

Unitless

Typical values: cork ≈ 0, steel ≈ 0.30, aluminium ≈ 0.33, rubber ≈ 0.49.

**static_friction** (Static friction coefficient)

The friction coefficient that has to be overcome to start sliding two parts
against each other. It determines for example when the foot of a robot starts
to slip on the ground. It must be positive and is usually greater than or equal
to the dynamic friction.

Unitless

Default: 0.6

Typical values: steel on steel ≈ 0.74, aluminium on aluminium ≈ 1.05,
rubber on concrete ≈ 1.0, PTFE on PTFE ≈ 0.04.

**dynamic_friction** (Dynamic friction coefficient)

The friction coefficient while two parts are sliding against each other. It
must be positive and less than or equal to the static friction.

Unitless

Default: 0.4

Typical values: steel on steel ≈ 0.57, aluminium on aluminium ≈ 1.4,
rubber on concrete ≈ 0.8, PTFE on PTFE ≈ 0.04.

**restitution** (Coefficient of restitution)

How much a part bounces back after an impact. It is the ratio of the relative
velocity after and before the impact. A value of 0 means no bounce at all, a
value of 1 means a perfectly elastic impact without any loss of energy. It must
be in the range 0 <= restitution <= 1.

Unitless

Default: 0

Typical values: robots and machine parts ≈ 0–0.2, wood ≈ 0.5,
steel ≈ 0.6–0.9, rubber ball ≈ 0.8.

**contact_stiffness**

The stiffness of a contact between two parts. Rigid bodies are allowed to
penetrate each other slightly, and the contact stiffness determines how strong
they are pushed apart. A higher value means harder contacts but may require
smaller time steps in the simulation.

Uses units like: N/m or N/mm

**contact_damping**

The damping of a contact between two parts. It absorbs energy on impact and
prevents parts from jittering while resting on each other.

Uses units like: N*s/m

**rolling_friction**

The resistance against rolling of round parts like spheres or cylinders.
Without it, a round part rolls forever on a flat surface.

Uses units like: m or mm

Default: 0

**torsional_friction**

The resistance against spinning around the contact normal, for example a ball
spinning in place on the ground.

Uses units like: m or mm

Default: 0

**color**

The color attribute can be used to visually indicate the type of material used
by a part and differentiate between different materials at a glance.
This property can be overwritten by using the color(...) function for parts.

Possible values:
- Names of colors like "red", "green" or "blue"
- Hexadecimal color codes: #ff00ff
- RGB color codes: [200, 100, 70]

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
