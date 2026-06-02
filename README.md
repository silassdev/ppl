# Payment API

A simple payment API built with **C++**, **Drogon**, and **MySQL**.

## Overview

This project provides a backend payment initiation flow with:

- C++ REST API
- MySQL storage
- Prepared statements
- HTML frontend
- Unique payment reference generation

## Features

- Create payment records
- Generate unique payment references
- Store payment details in MySQL
- JSON API response
- Simple HTML payment form

## Tech Stack

- **Language:** C++
- **Web Framework:** Drogon
- **Database:** MySQL
- **Frontend:** HTML, CSS, JavaScript
- **Build System:** CMake

## Project Structure

```text
payment-api/
├── CMakeLists.txt
├── config.json
├── frontend/
│   └── index.html
├── sql/
│   └── database.sql
└── src/
    ├── main.cpp
    ├── controllers/
    │   ├── PaymentController.h
    │   └── PaymentController.cpp
    ├── database/
    │   ├── Database.h
    │   └── Database.cpp
    ├── models/
    │   └── Payment.h
    └── utils/
        └── UUID.h