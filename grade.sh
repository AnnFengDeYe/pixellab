#!/bin/sh
# Compiles and tests src/, then opens the report:  sh grade.sh
cd "$(dirname "$0")" || exit 1

case "$(uname -s)" in
    Darwin)
        grader="grader/pixellab-grader-macos" ;;
    Linux)
        case "$(uname -m)" in
            x86_64 | amd64)  grader="grader/pixellab-grader-linux-x86_64" ;;
            aarch64 | arm64) grader="grader/pixellab-grader-linux-arm64" ;;
            *)
                echo "error: there is no grader for this kind of processor ($(uname -m))." >&2
                echo "       PixelLab runs on x86_64 and on arm64." >&2
                exit 1 ;;
        esac ;;
    *)
        echo "error: PixelLab runs on macOS and on Linux." >&2
        echo "       On Windows, install Linux first (for example WSL) and work in there." >&2
        exit 1 ;;
esac

if [ ! -f "$grader" ]; then
    echo "error: $grader is missing." >&2
    echo "       The grader folder must stay next to this script. Get the project again, or ask your instructor." >&2
    exit 1
fi

chmod +x "$grader" 2>/dev/null
if command -v xattr >/dev/null 2>&1; then
    xattr -d com.apple.quarantine "$grader" 2>/dev/null
fi

exec "$grader" "$@"
