# Traffic Light Simulation

Traffic light simulation built with C++, Qt 6.2, and QML using the MVVM pattern.

## Features

- Automatic color switching every 10 seconds
- Countdown timer display
- Clean separation of logic and UI

## Project Structure

TrafficLight/
├── trafficlightmodel.h/cpp      # Core logic
├── trafficlightviewmodel.h/cpp  # Bridge to QML
├── main.cpp                     # Entry point
└── Main.qml                     # User interface

## Build and Run

1. Open the project in Qt Creator.
2. Select Desktop Qt 6.x kit.
3. Build and run (Ctrl+Shift+B, then Ctrl+R).

## How It Works

- The traffic light starts with Red.
- A timer counts down from 10 seconds.
- When the timer reaches 0, the color switches: Red -> Yellow -> Green -> Red.
- QML updates the UI automatically via property bindings.

## Technologies

C++17, Qt 6.2, QML, CMake

## Author

Developed as a test assignment.
