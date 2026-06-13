# Crystallography Data & Angle Calculator

A C++ program that calculates **interplanar spacing (d-spacing)** and **Bragg diffraction angles (2θ)** for cubic crystal systems using lattice parameters, Miller indices, and X-ray wavelength inputs.

## Features

* Calculates d-spacing for cubic crystal structures
* Computes diffraction angle (θ) using Bragg's Law
* Calculates XRD peak position (2θ)
* Validates user input and detects invalid diffraction conditions
* Simple command-line interface

## How It Works

The program uses:

* Interplanar Spacing Formula:

  d = a / √(h² + k² + l²)

* Bragg's Law:

  nλ = 2d sinθ

It then calculates and displays d-spacing, θ, and 2θ values.

## How to Run

Compile the program:

```bash
g++ main.cpp -o calculator
```

Run the executable:

```bash
./calculator
```

Enter:

* Lattice parameter (a)
* Miller indices (h, k, l)
* X-ray wavelength (λ)

The program will display the calculated crystallographic values.

## Technologies Used

* C++
* Standard Math Library (`cmath`)

## Author

**Anupam Patra**
M.Sc. Physics, OUTR Bhubaneswar
