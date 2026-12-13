# Flight Reservation System Using OOP in C++

A console-based Flight Reservation System developed in C++ using Object-Oriented Programming (OOP) concepts. The project demonstrates basic airline reservation operations such as viewing flights, booking seats, cancelling reservations, and displaying passenger records.

## Features

- View available flight information.
- Book a seat on a selected flight.
- Generate passenger IDs automatically, starting from `1001`.
- Prevent booking a seat that is already reserved.
- Cancel an existing reservation.
- Display available seats for each flight.
- Display passenger reservation records.

## Sample Flights

| Flight Number | Source | Destination | Total Seats |
|---|---|---|---:|
| PK101 | Karachi | Lahore | 5 |
| PK102 | Lahore | Dubai | 6 |
| PK103 | Karachi | London | 3 |

## OOP Concepts Demonstrated

- **Classes and Objects:** `Passenger`, `Flight`, `Reservation`, and `AirlineSystem`.
- **Encapsulation:** Class data members are kept private and accessed through public methods.
- **Constructors:** Objects are initialized through constructors.
- **Static Data Member:** Passenger IDs are generated using a static counter.
- **Composition:** `Reservation` contains a `Passenger` object, and `AirlineSystem` manages flights and reservations.

## Technologies

- C++
- Standard Template Library (STL): `vector`
- Microsoft Visual Studio
- GitHub Actions for continuous integration (CI)

## Project Structure

```text
Flight-Reservation-System-Using-OOP/
├── .github/
│   └── workflows/
│       └── ci.yml
├── OOP LAB PROJECT/
│   ├── OOP LAB PROJECT.cpp
│   └── OOP LAB PROJECT.vcxproj
├── OOP LAB PROJECT.slnx
├── .gitignore
└── README.md
```

## How to Run

1. Install Microsoft Visual Studio with the **Desktop development with C++** workload.
2. Clone or download this repository.
3. Open `OOP LAB PROJECT.slnx` in Visual Studio.
4. Select the `x64` platform and `Debug` or `Release` configuration.
5. Build the project using **Build > Build Solution**.
6. Run the program without debugging using **Ctrl + F5**.

## Continuous Integration

GitHub Actions runs a Windows-based build when code is pushed to the repository or a pull request is opened. The workflow compiles the Visual Studio C++ project to check that it builds successfully.

## Current Limitations

- Flight information is predefined in the source code.
- Passenger and reservation records are stored in memory and are not saved after the program exits.
- This is an educational console application; it does not connect to a live airline booking service or payment system.

## Author

Wali Ahmed

---

This project was developed as an academic Object-Oriented Programming project.
