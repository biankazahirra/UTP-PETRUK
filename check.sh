#!/usr/bin/env bash
set -eu
dir=$(mktemp -d)
trap 'rm -rf "$dir"' EXIT
for file in examples/*.cpp; do
    g++ -std=c++17 -Wall -Wextra -Werror "$file" -o "$dir/$(basename "$file" .cpp)"
done
[[ $("$dir/Array" <<< '3 1 2 3') == 6 ]]
[[ $("$dir/Cstring" <<< 'abc def') == 7 ]]
[[ $("$dir/Function" <<< '2') == 12.5664 ]]
[[ $("$dir/Contoh_class_private" <<< 'A 001') == 'A 001' ]]
echo "Examples built and four checks passed"
