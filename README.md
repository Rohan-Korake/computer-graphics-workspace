# Computer Graphics Practicals (C++ & OpenGL)

A collection of computer graphics algorithms, laboratory practicals, and experiments implemented in C++ using OpenGL and GLUT.

---

## Compilation

To compile the C++ files run the following command in your terminal:

```bash
g++ fileName.cpp -o fileName -I/opt/homebrew/include -L/opt/homebrew/lib -lGLEW -framework OpenGL -framework GLUT
```

To run the compiled program:

```bash
./fileName
```

## Color Palette Reference

You can find a list of pre-tested RGB values for your shapes in the [colors.txt](./colors.txt) file.

### Shapes

| Sr. No. | Program Name      |               Source File               |
| :-----: | :---------------- | :-------------------------------------: |
|   01    | **Triangle**      |   [View Code](./shapes/triangle.cpp)    |
|   02    | **Rectangle**     |  [View Code](./shapes/reactangle.cpp)   |
|   03    | **Pentagon**      |   [View Code](./shapes/pentagon.cpp)    |
|   04    | **Square**        |    [View Code](./shapes/square.cpp)     |
|   05    | **Parallelogram** | [View Code](./shapes/parallelogram.cpp) |
|   06    | **Circle**        |    [View Code](./shapes/circle.cpp)     |

---

### Scenes

| Sr. No. | Program Name    |           Source File           |
| :-----: | :-------------- | :-----------------------------: |
|   01    | **Home**        | [View Code](./scenes/home.cpp)  |
|   02    | **Cycle**       | [View Code](./scenes/cycle.cpp) |
|   03    | **Diwali Diya** | [View Code](./scenes/diya.cpp)  |

---

### Operators

| Sr. No. | Program Name |              Source File              |
| :-----: | :----------- | :-----------------------------------: |
|   01    | **Plus**     |   [View Code](./operators/plus.cpp)   |
|   02    | **Minus**    |  [View Code](./operators/minus.cpp)   |
|   03    | **Corss**    |  [View Code](./operators/cross.cpp)   |
|   04    | **EqualTo**  | [View Code](./operators/equalTo.cpp)  |
|   05    | **Division** | [View Code](./operators/division.cpp) |

---

### Albhabets

| Sr. No. | Program Name          |            Source File             |
| :-----: | :-------------------- | :--------------------------------: |
|   01    | **Capital A B E H T** | [View Code](./alphabets/ABEHT.cpp) |

---

### Digital Differential Analyzer (DDA)

| Sr. No. | Program Name                    |                Source File                 |
| :-----: | :------------------------------ | :----------------------------------------: |
|   01    | **12 Way Symmetric**            |  [View Code](./DDA/twelveWaySymmetry.cpp)  |
|   02    | **Single Circle**               |       [View Code](./DDA/circle.cpp)        |
|   03    | **Line**                        |        [View Code](./DDA/line.cpp)         |
|   04    | **Circle Trigonometric Method** | [View Code](./DDA/trigonometricMethod.cpp) |

---

### Bresenham's Circle & Line Drawing Algorithm

| Sr. No. | Program Name      |               Source File                |
| :-----: | :---------------- | :--------------------------------------: |
|   01    | **Single Circle** |   [View Code](./bresenhams/circle.cpp)   |
|   02    | **Quad Circle**   | [View Code](./bresenhams/quadCircle.cpp) |
|   03    | **Line**          |    [View Code](./bresenhams/line.cpp)    |

---

### Midpoint Circle & Line Drawing Algorithm

| Sr. No. | Program Name      |            Source File             |
| :-----: | :---------------- | :--------------------------------: |
|   01    | **Single Circle** | [View Code](./midpoint/circle.cpp) |
|   02    | **Line**          |  [View Code](./midpoint/line.cpp)  |

---

### Region Filling

| Sr. No. | Program Name      |             Source File             |
| :-----: | :---------------- | :---------------------------------: |
|   01    | **Flood Fill**    | [View Code](./region/floodFill.cpp) |
|   02    | **Boundary Fill** | [View Code](./region/floodFill.cpp) |

---

### Object Scalling

| Sr. No. | Program Name |             Source File              |
| :-----: | :----------- | :----------------------------------: |
|   01    | **Square**   |  [View Code](./scalling/square.cpp)  |
|   02    | **Triangle** | [View Code](./scalling/triangle.cpp) |

---

### Object Translation

| Sr. No. | Program Name |               Source File               |
| :-----: | :----------- | :-------------------------------------: |
|   01    | **Square**   |  [View Code](./translation/square.cpp)  |
|   02    | **Triangle** | [View Code](./translation/triangle.cpp) |

---

### Object Rotation

| Sr. No. | Program Name |             Source File              |
| :-----: | :----------- | :----------------------------------: |
|   01    | **Square**   |  [View Code](./rotation/square.cpp)  |
|   02    | **Triangle** | [View Code](./rotation/triangle.cpp) |

---

### Line Clipping

| Sr. No. | Program Name         |                   Source File                   |
| :-----: | :------------------- | :---------------------------------------------: |
|   01    | **Cohen Sutherland** | [View Code](./lineClipping/cohenSutherland.cpp) |

---
