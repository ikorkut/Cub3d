# cub3D

A first-person 3D maze renderer written in C with MiniLibX, inspired by Wolfenstein 3D. Built as part of the 42 curriculum.

## Features

- **Raycasting engine** – DDA-style wall intersection, distance correction and textured walls
- **Map parser** – reads `.cub` scene files: wall textures, floor/ceiling colors and the map grid
- **Map validation** – checks allowed characters, a single player start and that the map is closed by walls
- **Textured walls** – different XPM textures per wall direction
- **Smooth controls** – movement and camera rotation with key press / release events

## Controls

| Key | Action |
|-----|--------|
| `W` `A` `S` `D` | Move |
| `←` `→` | Rotate camera |
| `ESC` / window close | Quit |

## Build & run

Requires Linux with X11 (`libx11-dev`, `libxext-dev`).

```bash
make
./Cub3d map/map.cub
```

## Project structure

```
parsser/      scene file parsing (textures, colors, map)
checker/      map, texture and color validation
raycasting/   ray casting, intersections and drawing
ft_mlx/       window, key hooks, movement and rotation
textures/     XPM wall textures
mlx/          MiniLibX (Linux)
```

## What I learned

Raycasting math (vectors, angles, wall distance), parsing and validating untrusted input files, event-driven programming and manual memory management in C.
