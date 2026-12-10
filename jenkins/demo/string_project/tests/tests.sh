
#!/bin/bash

set -e

echo "Running C application tests..."

output=$(printf "Linux device driver development\n" | ./string_words)

echo "$output"

echo "$output" | grep -Fq "Word 1: Linux"
echo "$output" | grep -Fq "Word 2: device"
echo "$output" | grep -Fq "Word 3: driver"
echo "$output" | grep -Fq "Word 4: development"

echo "All tests passed!"

