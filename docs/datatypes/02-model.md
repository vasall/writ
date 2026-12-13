# Model

### Syntax

```
var = value;
var = cond ? value_if_true : value_if_false;
var = function (x) x + x;

part name(…) { … }
name();

function name(…) = …
name();
```

### 2D shapes

```
circle(radius | d=diameter)
square(size,center)
square([width,height],center)
polygon([points])
text(text,size,font,direction,language,script,
     halign,valign,spacing)
```

### Extruding

```
linear_extrude(height,center,convexity,twist,slices)
rotate_extrude(angle,convexity)
```

### 3D shapes

```
sphere(radius | d=diameter)
cube(size, center)
cube([width,depth,height], center)
cylinder(h,r|d,center)
cylinder(h,r1|d1,r2|d2,center)
```

### Transformations

```
translate([x,y,z])
rotate([x,y,z])
rotate(a, [x,y,z])
scale([x,y,z])
resize([x,y,z],auto,convexity)
mirror([x,y,z])
multmatrix(m)
```

### Boolean operations

```
union()
difference()
intersection()
```

### Flow Control

```
for (i = [start:end]) { … }
for (i = [start:step:end]) { … }
```
