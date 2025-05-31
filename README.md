[![Review Assignment Due Date](https://classroom.github.com/assets/deadline-readme-button-22041afd0340ce965d47ae6ef1cefeee28c7c493a6346c4f15d667ab976d596c.svg)](https://classroom.github.com/a/jV4uW33l)
# Assignment: Rational Numbers – A Journey Through Abstract Representation

## Goal

As your computer science instructor, I need to evaluate your ability to represent abstract objects in code so that I can verify you are prepared for more advanced concepts in object-oriented programming, abstraction, and mathematical modeling.

This assignment requires you to represent rational numbers in a C++ class. Your task is to implement a robust `Rational` class that supports mixed-type arithmetic, normalization, stream input/output, and exception handling.

This class will demonstrate your craftsmanship as a software engineer. It entails the following real-world tools

- GitHub Workflow/Actions (autograder).
- Unit Testing
- Dependency resolution (CMake)

---

## 🛠 Project Manager Statement

As your discrete structures instructor, I need to evaluate your ability to:

- Model mathematical abstractions using classes
- Overload operators efficiently and predictably
- Work with streams and exceptions
- Write robust, testable, and maintainable code

Your deliverable must satisfy the Acceptance Criteria below to be considered production-ready (100% grade).

---

## ✅ Acceptance Criteria

In order to receive full credit for this assignment, you must meet *all* of the following criteria:

- Implement a `Rational` class with private members for numerator and denominator
- Include constructors that support:
  * Two integers (`numerator`, `denominator`)
  * A single integer (sets denominator to 1)
  * A floating point number (`float` or `double`)
- Normalize all values upon creation (e.g., `4/8` becomes `1/2`)
- Ensure the denominator is always positive
- Overload arithmetic operators (`+`, `-`, `*`, `/`) for:
  * `Rational op Rational`
  * `Rational op int`, `int op Rational`
  * `Rational op float`, etc.
- Overload compound assignment operators (`+=`, `-=`, `*=`, `/=`) for all types above
- Overload comparison operators (`==`, `!=`, `<`, `>`, `<=`, `>=`) for `Rational` and mixed types
- Implement stream input and output operators (`>>`, `<<`)
- Implement helper methods:
  * `toDouble()` – returns the rational as a double
  * `isInteger()` – returns true if the rational represents a whole number
- Throw a `std::invalid_argument` exception for any attempt to create a `Rational` with a zero denominator
- Pass all unit tests defined in the provided autograder test suite

A sample output demonstrating expected class behavior is provided in [`main_output.txt`](./main_output.txt).

---

## 🧮 Grading Criteria

This assignment is worth **100 points**. Points are awarded based on milestone completion and verified through GitHub Classroom and GitHub Actions.

| Milestone | Description | Points |
|----------|-------------|--------|
| ✅ Assignment Accepted | You clicked the Classroom invitation link | 10 points |
| 📦 First Commit Pushed | You pushed any code to your repository | 20 points |
| ✅✅ All Unit Tests Passed | GitHub Actions reports all unit tests passing (green checkmark) | 70 points |

> 🚫 **No partial credit will be awarded within categories.**

### Scoring Examples:

| Scenario | Total Points |
|----------|--------------|
| Assignment not accepted | 0 points |
| Assignment accepted, no commits | 10 points |
| Assignment accepted, commits pushed | 30 points |
| Assignment accepted, code pushed, and all tests passed | 100 points |

---

## Prohibited

The unit tests and CMake files cannot be changed.  They are downloaded from a remote location during workflow builds to ensure integrity.  You may not change the workflow yaml file.  Modifying any of these files will trigger a notification to the TA and instructor.  You will be required to restart the assignment.

---


