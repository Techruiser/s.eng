#!/usr/bin/env bash

set -e

PROJECT_DIR="$(cd "$(dirname "${BASH_SOURCE[0]}")" && pwd)"

BUILD_DIR="$PROJECT_DIR/build"
BUILD_TYPE="${1:-Release}"
JOBS="$(nproc 2>/dev/null || echo 4)"

echo "=================================="
echo "       Compiling project!         "
echo "=================================="
echo "Build type: $BUILD_TYPE"
echo "Build dir:  $BUILD_DIR"
echo "Threads:    $JOBS"
echo

if ! command -v cmake &>/dev/null; then
  echo "Error: CMake isn't installed."
  exit 1
fi

if ! command -v make &>/dev/null && ! command -v ninja &>/dev/null; then
  echo "Error: can't find build system!"
  exit 1
fi

mkdir -p "$BUILD_DIR"

echo "[1/2] Configuring project..."
cmake -S "$PROJECT_DIR" -B "$BUILD_DIR" \
  -DCMAKE_BUILD_TYPE="$BUILD_TYPE"

echo
echo "[2/2] Compiling..."
cmake --build "$BUILD_DIR" --parallel "$JOBS"

echo
echo "=================================="
echo "    Compilation concluded!!       "
echo "=================================="
