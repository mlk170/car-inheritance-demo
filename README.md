# Car Inheritance Demo

A small C++ project demonstrating core object-oriented programming concepts:
encapsulation, inheritance, constructors/destructors, and runtime polymorphism
through virtual functions.

## What it demonstrates

- **Encapsulation** — `Car`'s fields are private, accessed only through
  getters/setters. `setBrand()` also sanitizes input by stripping digits.
- **Inheritance** — `ElectricCar` extends `Car` and adds a `batteryCapacity`
  field.
- **Protected access** — `isExpired()` is `protected`, so derived classes can
  use it internally but outside code cannot call it directly.
- **Virtual functions & polymorphism** — `displayInfo()` is declared
  `virtual` in `Car` and overridden in `ElectricCar`. `main.cpp` stores mixed
  car types in a `std::vector<std::unique_ptr<Car>>` and calls `displayInfo()`
  through base-class pointers; the correct override runs for each object.
- **Virtual destructor** — `~Car()` is virtual, so deleting a derived object
  through a base pointer (which is exactly what `unique_ptr<Car>` does)
  correctly runs the derived class's cleanup, not just the base class's.
- **RAII / smart pointers** — the garage uses `std::unique_ptr` instead of
  raw `new`/`delete`, so objects clean up automatically when they go out of
  scope.

## Project structure

```
CarInheritanceDemo/
├── include/
│   ├── Car.h
│   └── ElectricCar.h
├── src/
│   ├── Car.cpp
│   ├── ElectricCar.cpp
│   └── main.cpp
├── CMakeLists.txt
├── .gitignore
└── README.md
```

## Building

### Option 1: Direct g++ (fastest, no extra tools needed)

```bash
g++ -std=c++17 -Wall -Wextra -Iinclude src/*.cpp -o car_demo
./car_demo        # macOS/Linux
car_demo.exe      # Windows
```

### Option 2: CMake

```bash
cmake -B build
cmake --build build
./build/car_demo        # macOS/Linux
build\Debug\car_demo.exe  # Windows (Visual Studio generator)
```

## Sample output

```
=== Garage Inventory ===

Brand: Toyota
Model: Camry
Year: 2020
Is Expired: No
------------------------
Brand: Honda
Model: Civic
Year: 2001
Is Expired: Yes
------------------------
Brand: Tesla
Model: Model S
Year: 2022
Is Expired: No
------------------------
Battery Capacity: 100 kWh
------------------------
Destructor called for car: Toyota Camry
Destructor called for car: Honda Civic
Destructor called for car: Tesla Model S
```

## Possible extensions

- Replace the hardcoded `currentYear` in `isExpired()` with the real current
  year using `<ctime>`.
- Add more subclasses (e.g. `HybridCar`) to show further polymorphism.
- Add unit tests (e.g. with Catch2 or GoogleTest).
