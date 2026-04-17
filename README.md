# Ember Engine

Ember Engine is a lightweight C++ runtime framework built as a portfolio project for engine-programming applications. It focuses on clean architecture and core systems rather than content-heavy gameplay.

## Goals
- Show clean modern C++ structure
- Demonstrate a fixed ownership model for engine systems
- Implement a simple real-time loop with delta time
- Provide scene abstraction and input handling
- Serve as a foundation for future rendering, ECS, and resource systems

## Current Features
- Application/game loop
- Delta time tracking
- Scene lifecycle (`OnEnter`, `OnUpdate`, `OnRender`, `OnExit`)
- Input polling wrapper
- Basic logging utility
- Demo sandbox scene

## Tech Stack
- C++17
- CMake

## Build
```bash
cmake -S . -B build
cmake --build build
./build/ember_engine
```

## Why this project matters
This project is intentionally small and systems-oriented. It exists to demonstrate engine-style architecture, ownership, update flow, and code organization.

## Next planned features
- Renderer abstraction
- ECS-lite
- Asset cache
- Debug overlay
- Collision sandbox demo
