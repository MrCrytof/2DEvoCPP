# 🧬 2D_Evo

**2D_Evo** is a 2D artificial life and evolution simulation written in C++ using the raylib graphics library.

The project aims to simulate a small ecosystem where creatures interact with their environment, search for food, survive, reproduce and evolve over generations.

## 🌱 Project Overview

The simulation takes place in a two-dimensional environment populated by creatures and food sources.

Each creature has its own properties, such as:
- Position
- Mass
- Movement speed

Creatures search for nearby food and move towards it. Food can be consumed and replenished in the environment.

The long-term goal is to create an evolving ecosystem where creatures develop different characteristics through mutations and natural selection.

## ⚙️ Technologies

- **C++** — core programming language
- **raylib 6.2** — graphics and rendering
- **CMake** — build system
- **CLion** — development environment

## ✨ Planned Features

- [x] Creature spawning
- [x] Food spawning
- [x] Movement towards food
- [x] Food consumption
- [x] Food respawning
- [ ] Creature reproduction
- [ ] Genetic mutations
- [ ] Inheritance of characteristics
- [ ] Natural selection
- [ ] Death and survival mechanics
- [ ] Interactive simulation controls
- [ ] Time speed control
- [ ] Ecosystem statistics and visualization

## 🧬 Evolution System

The main goal of this project is to experiment with artificial evolution.

Creatures will eventually be able to pass their characteristics to offspring. Random mutations will introduce variation, while environmental conditions and natural selection will influence which traits become more common over generations.

## 🚧 Development Status

**Early Development**

The project is currently in its initial development stage. Basic creature movement and food interaction mechanics are being implemented.

Many planned systems have not yet been developed.

## 📂 Project Structure

```text
2D_Evo/
├── main.cpp
├── funcs.cpp
├── funcs.h
├── CMakeLists.txt
└── README.md
```

## 🎯 Project Goals

The ultimate goal is to build a dynamic artificial ecosystem in which creatures can adapt, reproduce and evolve without direct player control.

