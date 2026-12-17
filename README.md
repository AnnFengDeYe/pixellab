# PixelLab

A small image-processing library that you build yourself, in modern C++.

## Start here

**How do I run it?**

* **In your editor** (CLion, VS Code with the CMake Tools extension, or any
  other that understands CMake): open this folder, choose the target **grade**,
  and run it.
* **In a terminal:** go to this folder and type `sh grade.sh`.

Either way your code is compiled and tested, and a report opens in your
browser. On a fresh copy every test fails. That is expected: nothing is
implemented yet, and it shows that everything is set up correctly.

Next to **grade** there is **show** (in a terminal: `sh grade.sh --show`). It
does the same, and then plays your *showcase*: an animation of the hardest
effect your code gets right so far.

**Where is `main()`?** Not in `src/`. There you are not writing a program; you
are writing a *library*, a set of functions. The grader is a program that uses
your library: it has its own `main()`, calls your functions, and checks what
they do.

If you want a `main()` of your own, to try a function out or to step through it
in the debugger, that is **`playground.cpp`**: choose the target **playground**
instead of **grade**, and run or debug it. It works on a fresh copy too.

**What do I do first?**

1. Open `pixellab.hpp` and search for "A1". It says exactly what your first
   functions must do.
2. Write them in `src/image.cpp`. Every unfinished spot is marked `TODO`.
3. Run **grade** again and look for task A1 in the report.
4. Carry on with A2, A3 and so on. Before the deadline, hand in your `src/`
   folder.

Everything below is reference. Read it when you need it.

---

## 1. What you need

**macOS or Linux**, a **C++20 compiler**, and whatever editor you like.

| System  | What to install                                                          |
|---------|--------------------------------------------------------------------------|
| macOS   | Xcode Command Line Tools: `xcode-select --install`                       |
| Linux   | GCC 11 or newer, or Clang 14 or newer. On Ubuntu and Debian: `sudo apt install g++` |
| Windows | PixelLab does not run on Windows itself. Install Linux first, for example WSL or a virtual machine, and work in there. |

Both kinds of processor are supported on both systems: Intel/AMD (x86_64) and
ARM (arm64, which includes Apple silicon). There is nothing to configure: the
grader finds the compiler by itself, and it recompiles only what you changed,
so run it as often as you like.

What you end up with: you start from an empty `Image` class and finish with
blur, edge detection, a filter pipeline, zero-copy views and a handful of bonus
effects. Along the way you will have to get memory management, copying, moving,
templates and a little multithreading right, because the grader checks them,
not just the pictures.

---

## 2. What is in this folder

| Item           | What it is                                                              |
|----------------|-------------------------------------------------------------------------|
| `pixellab.hpp`   | The specification: every function you must write, with its exact behavior. Read it; do not edit it. |
| `src/`           | **Your code.** The only thing that is graded and the only thing you hand in. |
| `playground.cpp` | Also yours: a small program with a `main()`, for experiments and for the debugger. Not graded, not handed in. |
| `CMakeLists.txt` | Lets an editor open the project, and gives it the targets **grade**, **show** and **playground**. Nothing to change. |
| `grade.sh`       | Starts the grader from a terminal.                                    |
| `grader/`        | The grader itself, once for each system: programs, without their source. With it, the pictures of the showcase. |

Running things adds a few more: `report.html`, `showcase.html`, a `build/` folder with what the
grader compiled, and whatever your editor keeps for itself (for example
`cmake-build-debug/`, `.idea/` or `.vscode/`). You can delete all of them at
any time.

**Only `src/` counts.** The grader carries its own copy of `pixellab.hpp` and
its own test code, and compiles your `src/` folder against those, on your
computer and on demo day alike. Nothing you change outside `src/` can affect
your grade, so there is nothing else to worry about.

The rules for `src/`:

* Do not change function signatures. `pixellab.hpp` is the contract.
* `Image` must manage its pixel buffer with `new[]` / `delete[]`. Its only data
  members are fixed in the header, so there is nowhere to hide a `std::vector`.
  (Inside *other* functions you are free to use the standard library.)
* Do not use `malloc` / `free`: the memory checks cannot see them and the
  memory tests will fail.
* Do not put a `main()` anywhere in `src/`. The grader brings its own, and the
  linker will complain about a duplicate symbol. Your own `main()` lives in
  `playground.cpp`.
* You may add `.cpp` and `.hpp` files of your own, directly in `src/`
  (`.cpp` files in sub-folders are not compiled).

---

## 3. The tasks

The exact specification of every function is in `pixellab.hpp`, in the same
order as the tables below. Search for the task number ("A6", "B2", ...) to jump
to it. Read carefully: the grader follows the specification to the letter.

### Easy (40 points)

| Task | What                          | You write in     | Points |
|------|-------------------------------|------------------|--------|
| A1   | Construction and destruction  | `src/image.cpp`  | 5      |
| A2   | Pixel access and equality     | `src/image.cpp`  | 5      |
| A3   | Deep copy                     | `src/image.cpp`  | 6      |
| A4   | Invert                        | `src/ops.cpp`    | 4      |
| A5   | Grayscale                     | `src/ops.cpp`    | 4      |
| A6   | Brightness                    | `src/ops.cpp`    | 4      |
| A7   | Threshold                     | `src/ops.cpp`    | 4      |
| A8   | Flip                          | `src/ops.cpp`    | 4      |
| A9   | Crop                          | `src/ops.cpp`    | 4      |

### Medium (35 points)

| Task | What             | You write in          | Points |
|------|------------------|-----------------------|--------|
| B1   | Move semantics   | `src/image.cpp`       | 9      |
| B2   | BMP read/write   | `src/bmp.cpp`         | 8      |
| B3   | Convolution      | `src/convolution.cpp` | 10     |
| B4   | Filter pipeline  | `src/pipeline.cpp`    | 8      |

### Hard (25 points)

| Task | What         | You write in                                   | Points |
|------|--------------|------------------------------------------------|--------|
| C1   | Image views  | `src/view.cpp`                                 | 7      |
| C2   | Generics     | `src/generic.hpp` (templates live in a header) | 6      |
| C3   | Resampling   | `src/resample.cpp`                             | 6      |
| C4   | Fast blur    | `src/resample.cpp`                             | 6      |

### Bonus

| Task | What                    | You write in    |
|------|-------------------------|-----------------|
| X1   | Median filter           | `src/bonus.cpp` |
| X2   | Histogram equalization  | `src/bonus.cpp` |
| X3   | Chroma key              | `src/bonus.cpp` |
| X4   | Row-parallel loop       | `src/bonus.cpp` |
| X5   | ASCII art               | `src/bonus.cpp` |

Bonus tasks are scored on demo day, on top of the 100 points above. What each
of them is worth is not announced beforehand.

### Suggested order

`A1 -> A2 -> A3` first: everything else stands on a working `Image`.
Then `A4 - A9` in any order. A few later tasks build on earlier ones:

* threshold (A7), Sobel (part of B3) and ASCII art (X5) use the grayscale
  formula from A5;
* the pipeline (B4) calls the operations it chains, and its zero-copy test needs
  the real move operations from B1;
* the generic functions (C2) take the views from C1.

Everything else is independent, so a task you skip costs only its own points.

Two things in the starter code are worth knowing about:

* The move constructor and move assignment in `src/image.cpp` come with a
  working **stand-in** that secretly makes a deep copy. That keeps the Easy tier
  independent of B1. Replacing the stand-in with a real move *is* task B1.
* Every other function starts as an empty stub that compiles and does nothing.

---

## 4. How grading works

The grader does three things each time you run it:

1. It compiles your `src/*.cpp` together with its own test program.
2. It starts that program once per test, hands it a short script (for example
   "load this image, convert it to grayscale, give me the result") and compares
   what comes back with the expected result.
3. It writes `report.html`.

What that means for you:

* **Every test runs in its own process.** If your code crashes, loops forever or
  corrupts memory, you lose that one test and the grader carries on. The report
  tells you which step it died on. A test that runs for more than 10 seconds is
  stopped and counted as failed (a normal test takes a few milliseconds).
* **Memory is watched.** The test program replaces the global `operator new` /
  `operator delete`, so it sees every allocation your code makes. It reports
  leaks, double frees, `new[]` paired with `delete`, writes past the end of a
  buffer, and how many allocations each step performed. Fresh memory is filled
  with garbage on purpose, so "forgot to zero it" always shows up.
* **The report** opens with your score and a map: a bar for every tier, a
  segment for every task, as wide as the task is worth and as full as you
  earned it (the bonus tasks are equal squares instead, whatever they are
  worth). The hatched parts, and everything with a lock, are graded on demo
  day. Below the map every test is a row; click a row to open it. The first
  test that failed is open already: that is where to go on. What your code
  produced is marked with a cross and what it should have produced with a
  check; a third picture shows the pixels that differ, and a light bulb holds a
  hint. Under them are the exact calls the grader made. Click any picture to
  enlarge it. The **Present** button walks through all tasks one at a time.

### What your grader checks, and what it does not

|                    | Your grader                          | Demo day (full grader)            |
|--------------------|--------------------------------------|-----------------------------------|
| Public tests       | 68.5 of the 100 core points          | Same tests, **different input data** |
| Hidden tests       | Not included                         | The remaining 31.5 core points    |
| Bonus tasks        | Shows your output, **does not score it** | Scored, on top of the core points |

The hidden tests are not tricks. They only check behavior that the
specification spells out: empty images, 1x1 images, odd sizes, 4-channel
images, invalid arguments, self-assignment and the like. If you implement what
`pixellab.hpp` says, including the sentences that start with "Throws ..." and
"Empty image: ...", you will pass them.

Because the input data changes on demo day, hard-coding the answers to the
public tests is worth nothing.

For the bonus tasks you get no verdict at all before demo day. Look at the
picture, re-read the specification, and write your own checks.

---

## 5. Trying your code by hand

**Your own `main()`: `playground.cpp`.** This is the place to call one of your
functions, print what it returns, or put a breakpoint in it and watch it run.
In your editor, choose the target **playground** and run or debug it. In a
terminal:

```
c++ -std=c++20 -pthread -I. -Isrc playground.cpp src/*.cpp -o playground
./playground
```

Change the file as you like; the grader never looks at it. One thing to know
when your program reads or writes files: an editor usually starts it in its own
build folder, so a plain file name is looked for there, not next to this
README.

**Only some tasks.** While you work on one task there is no need to run
everything. In a terminal:

```
sh grade.sh --only A6
sh grade.sh --only A,B1
```

In an editor, give `--only A6` to **grade** as its program arguments.

**Your filters on a real photo.** Every run of the grader also builds a small
tool, `build/pixellab_app`. Once B4 works you can use it on any picture of your
own (jpg, png or bmp) in place of `photo.jpg`:

```
build/pixellab_app photo.jpg out.png gray blur:2 sobel
build/pixellab_app photo.jpg out.bmp brightness:40 flip_h
build/pixellab_app photo.jpg - ascii:100
```

The filters are applied from left to right and are written the way
`make_filter` understands them (the table is in the B4 section of
`pixellab.hpp`). An output name ending in `.bmp` goes through your own
`save_bmp`; anything else is written as PNG. `ascii:<columns>` prints the
result as text (bonus task X5), and `-` in place of the output name means "do
not save a file".

**When a test fails.** Open the test in the report. Below the pictures and the
checks are the calls the grader made, written as ordinary C++. Make the same
calls in `playground.cpp` to reproduce the problem under the debugger.

---

## 6. Demo day

1. You submit your `src/` folder before the deadline. After that the code is
   frozen: nothing can be changed on stage.
2. Your `src/` is compiled on the instructor's machine, by the same kind of
   grader you have been using. **Code that does not compile there scores
   zero**, so make sure a build from scratch works before you submit: delete
   the `build` folder and run the grader once more.
3. The full grader runs live: public tests with new data, hidden tests, and the
   bonus tasks.
4. Your **showcase** is played to the class: a short animation of the hardest
   effect your code gets right, followed by your team's name, the level you
   reached and your score. The detailed report is available as well.

The showcase is a ladder of six effects. Every picture in it is computed on the
spot by your own code and compared with the reference solution; an effect whose
pictures are wrong, missing or far too slow stays locked, and the highest one
that works is the one that gets played.

| Level | Effect                 | Needs  |
|-------|------------------------|--------|
| 1     | Filters                | A4, A5, A7 |
| 2     | Blur and line drawing  | B3     |
| 3     | Filter pipeline        | B1, B4 |
| 4     | Mosaic through a view  | C1     |
| 5     | Zoom and focus pull    | C3, C4 |
| 6     | Green screen           | X3     |

You can watch your showcase at home at any time: run **show**. It is the same
animation, from the same pictures. One thing differs: level 6 rests on a bonus
task, and bonus tasks are judged on demo day only, so at home that level shows
a lock.

Tips for code that compiles everywhere:

* Include every standard header you use. `<algorithm>`, `<cstring>`, `<cmath>`
  and `<stdexcept>` are the usual suspects; one compiler may pull them in
  indirectly where another does not.
* Fix the compiler warnings. The grader shows them above the test results.
* Stick to standard C++20. No compiler-specific extensions, no platform headers.

---

## 7. Troubleshooting

**My editor offers no "grade" to run.** The CMake project has not loaded:
reload it and read what CMake says. If it says that there is no grader for your
system, ask your instructor.

**My editor cannot run "your_code".** That target is your library, not a
program. Choose **grade** or **playground**.

**"No working C++ compiler was found."** Install one (section 1), then check
that `c++ --version` prints something in the terminal you use.

**"Your code does not compile yet."** The compiler's messages are printed right
above that line. Start with the first one; later ones are often just
consequences of it.

**"The program could not be put together (linked)."** Your files compile one by
one but do not fit together. Usually a function from `pixellab.hpp` is missing
from `src/` (deleted, or its parameters changed), or there is a `main()` in
`src/`.

**macOS refuses to run the grader** ("cannot be opened", "Apple could not
verify ..."). Start it with `sh grade.sh`, not by double-clicking: the script
clears the mark that macOS puts on downloaded files.

**"grader/... is missing."** The `grader` folder must stay next to `grade.sh`.
If it is there but holds no grader for your system, ask your instructor.

**The report does not open by itself.** On Linux without a desktop (a remote
shell, for example) there is no browser to open. The grader prints where it
wrote `report.html`; open that file in any browser.

**The grader seems to hang.** One of your functions is probably in an infinite
loop. Each affected test is stopped after 10 seconds, so just wait: the report
will name the call that never returned.

**A test says "the program died here".** Your code crashed in that call. The
usual causes are a null or dangling pointer, an index outside the buffer, or a
double free. The intermediate files of failed tests are kept under
`build/grade-work/<test id>/`.

**Everything fails after I changed one function.** Check A1 - A3 first. Almost
every test constructs, copies or destroys images, so a bug in `Image` shows up
everywhere.
