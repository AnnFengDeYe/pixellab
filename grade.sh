#!/bin/sh
# Compiles and tests src/, then opens the report:  sh grade.sh
cd "$(dirname "$0")" || exit 1

case "$(uname -s)" in
    Darwin) grader="grader/pixellab-grader-macos" ;;
    *)      grader="grader/pixellab-grader-linux" ;;
esac

if [ ! -f "$grader" ]; then
    echo "error: $grader is missing." >&2
    echo "       Either this handout has no grader for your system, or the grader folder is no longer next to" >&2
    echo "       this script. Unpack the handout again, or ask your instructor." >&2
    exit 1
fi

chmod +x "$grader" 2>/dev/null
if command -v xattr >/dev/null 2>&1; then
    xattr -d com.apple.quarantine "$grader" 2>/dev/null
fi

exec "$grader" "$@"
