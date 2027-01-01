# Visierung
**A compilable robot description language.**

![Workflow](./docs/img/workflow.png)

## Usage

### Materials

Materials are used to specify physical properties of parts. By declaring a new
material attributes like density can be set. These attributes are used
to calculate physical properties of a part using the material like the total
mass inertia tensor of a part. These are then used by Tourney to simlate the
parts realtistically.

The following code demonstrates how to declare a new material and configure both
the density and color used for rendering parts.

```
material Steel {
        density 7850 kg/m^3
        color   "blue"
}
```

You can read more about Materials [here](./docs/Material.md).

### Model

A model describes the geometry and shape of a part. A model in combination with a
model allows calculating different parameters like the total mass of a part.
be calculated with the Model, like for example the mass of the part, center of
To create a model you can either design one using the script-based CAD
language or import a file with a supported file format (STL or OBJ).

The design language is an extension of the OpenSCAD format. The following
example creates a simple gear:

```OpenSCAD
extrude(height = 5, center = true) {
	difference() {
		union() {
		    circle(r = 9.5);

			for(i = [0:30:330]) {
				rotate([0, 0, i])
				polygon([[9, -2.1], [14, -1], [14, 1], [9, 2.1]]);
			}
		}

		circle(r = 2.5);
	}
}
```

### Parts

A Part is, as the name suggests, a designed part of the robot. Parts are used
as templates and can be instanced when assembling the robot, so you don't have to rewrite every bearing and screw.



You can read more about Parts [here](./docs/Part.md).
