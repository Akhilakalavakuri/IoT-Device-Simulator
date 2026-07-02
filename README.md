# IoT-Device-Simulator
State-based IoT Device Simulator in C with circular buffer logging

## Overview

A C-based IoT Device Simulator implementing device state management and WiFi connectivity handling.

The project includes a circular-buffer-based logging system for efficient memory utilization.

## Features

- Device ON/OFF management
- WiFi connection handling
- Error validation
- State machine design
- Circular buffer logging

## Concepts Used

- C Programming
- Functions
- Arrays
- Arrays of Pointers
- Circular Buffers
- State Machines

## Files

- header.h
- user_input.c
- all_actions.c

## Build

gcc user_input.c all_actions.c -o simulator

## Run

./simulator
