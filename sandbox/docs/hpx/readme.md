# HPX Study & Experiments

Hands-on experiments for learning **HPX** (C++20 parallel algorithms, futures, schedulers, and senders/receivers).

Keep the official HPX source checkout/fork and the standalone [HPX-Lab](../../../../HPX-Lab/README.md) kit **outside** `daily-task`.

## Layout

- `cpp/` — standalone C++20 experiments (no HPX installation required)
- `hpx/` — CMake + HPX runtime experiments (see `hpx/CMakeLists.txt`)
- `notes/` — personal study notes live at [`notes/hpx/`](../../../notes/hpx/readme.md)

Use **kebab-case** for new directory and file names (checked by `shared/check-kebab-dirs.py`). Keep `CMakeLists.txt` as-is for CMake.

## Quick commands

Compile a standalone C++20 experiment (use `build/` or `*.out` so binaries stay gitignored):

```bash
mkdir -p build
g++ -std=c++20 -Wall -Wextra -Wpedantic -O2 -pthread cpp/<experiment>.cpp -o build/<experiment>.out
./build/<experiment>.out
```

Configure, build, and test HPX experiments (point `HPX_DIR` at your external HPX build's `lib/cmake/HPX` directory):

```bash
HPX_DIR="/path/to/hpx/build/learn/lib/cmake/HPX"
cmake -S hpx -B build -G Ninja -DHPX_DIR="$HPX_DIR" -DCMAKE_BUILD_TYPE=Release -DCMAKE_EXPORT_COMPILE_COMMANDS=ON
cmake --build build -j 2
ctest --test-dir build --output-on-failure --no-tests=error
```

`build/`, `build-*/`, `compile_commands.json`, `.clangd/`, CMake/Ninja/CTest files, and `*.out`/`*.o` artifacts are ignored by the repo root `.gitignore`.
