# Factory Method in C++

**Pattern type:** Creational (GoF).

An exporter delegates writer creation to a virtual factory method. A template supplies concrete creators for CSV and JSON.

## Design tradeoff

New writers share the export workflow. Each export owns a dynamically allocated writer.

## Big O complexity

Formatting a fixed-width integer costs O(1) time and space.

## Run with C++17

```sh
c++ -std=c++17 -pthread demo.cpp -o demo
./demo
c++ -std=c++17 -pthread tests.cpp -o tests
./tests
```

Example output

```text
{"value":42}
```
