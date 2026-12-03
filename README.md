# N₂O₅ Decomposition Simulation

## Overview

This project is meant to simulate the chemical decomposition of N<sub>2</sub>O<sub>5</sub> into NO<sub>2</sub> and O<sub>2</sub>.

The overall reaction is:

2N<sub>2</sub>O<sub>5</sub> → 4NO<sub>2</sub> + O<sub>2</sub>

The project uses differential equations to model how the concentrations of the reactants and products change over time

## Objectives

- Solve for the form of the differential equation describing the decay
- Solve the initial value problem to determine the concentration of each compound over time
- Numerically approximate the solution using C++
- Compare the numerical and analytical solutions
- Visualize the reaction using concentration vs. time plots

## Features

- User-defined initial concentration
- User-defined reaction rate constants
- Numerical solution using Euler's method
- Analytical solution for comparison
- CSV output containing each simulation timestep
- Python visualization using NumPy and Matplotlib

## Mathematical Model

Let

a(t) = [N<sub>2</sub>O<sub>5</sub>]

and

g(t) = [O<sub>2</sub>].

The differential equations describing the reaction are determined from the reaction rate law and stoichiometry

The exact equations used by the simulation will be documented here after the reaction mechanism and rate law are finalized

## Numerical Methods

### Euler's Method

Euler's method approximates the next state of the system using the derivative at the current timestep:

y<sub>n+1</sub> = y<sub>n</sub> + Δt f(t<sub>n</sub>, y<sub>n</sub>)

## Project Structure

reaction-project/<br>
├── Sim.cpp<br>
├── Plot.py<br>
└── reaction.csv

### `Sim.cpp`

Performs the reaction simulation, solves the differential equations numerically, and writes the results to `reaction.csv`

### `Plot.py`

Reads the simulation data and generates concentration vs. time plots using NumPy and Matplotlib

### `reaction.csv`

Generated automatically by the C++ program. Each row represents the state of the reaction at one timestep

## Dependencies

### C++

The simulation uses only the C++ standard library

### Python

- Python 3
- NumPy
- Matplotlib

## Results

Comparison of simulation vs. analysis will go here 