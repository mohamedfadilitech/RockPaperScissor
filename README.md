# ✊✋✌️ Rock Paper Scissors — C++

A console-based Rock Paper Scissors game built in C++ as a first project. Play multiple rounds against the computer, track scores, and see who dominates after the final round.

---

## 🎮 Gameplay Preview

```
How Many Rounds (1 to 10)? 3

Round [1] begins

Please Enter Your Choice : [1] stone | [2] paper | [3] scissor
> 1

========Round [1]==========
Player Choice   : STONE
Computer Choice : SCISSOR
Round Winner    : Player

...

==========================================================================
                        +++ G A M E  O V E R +++
==========================================================================
============================== Game Result ===============================
  Game Rounds  : 3
  Player Won   : 2
  Computer Won : 1
  Draw Times   : 0
  Final Winner : Player 🏆
==========================================================================
```

---

## ✨ Features

- 🎲 **Random computer moves** — uses `srand` seeded with system time for true randomness
- 🔁 **Configurable rounds** — choose between 1 and 10 rounds per game
- 📊 **Score tracking** — wins, losses, and draws are tracked across all rounds
- 🏆 **Final result** — displays the overall winner at the end
- 🎨 **Color feedback** — console color changes based on round outcome (Win / Lose / Draw)
- 🔔 **Sound alert** — plays a beep when the computer wins
- 🔄 **Play again** — option to restart without relaunching the program

---

## 🛠️ Built With

- **Language:** C++
- **Standard Library:** `iostream`, `cstdlib`, `ctime`
- **Concepts used:**
  - Enumerations (`enum`)
  - Functions and pass-by-reference
  - Do-while loops and input validation
  - Random number generation
  - Console system commands (`color`, `cls`)

---

## 🚀 Getting Started

### Prerequisites

You need a C++ compiler installed:
- **Windows:** [MinGW](https://www.mingw-w64.org/) / [MSVC](https://visualstudio.microsoft.com/)
- **Linux/macOS:** `g++` via GCC

### Compile & Run

```bash
# Clone the repository
git clone https://github.com/your-username/rock-paper-scissors-cpp.git
cd rock-paper-scissors-cpp

# Compile
g++ rockPaperScissor.cpp -o rps

# Run
./rps          # Linux / macOS
rps.exe        # Windows
```

> ⚠️ **Note:** The `system("color ...")` and `system("cls")` commands are Windows-specific. On Linux/macOS, these lines can be safely removed or replaced with ANSI escape codes.

---

## 📁 Project Structure

```
rock-paper-scissors-cpp/
│
├── rockPaperScissor.cpp   # Main source file
└── README.md              # Project documentation
```

---

## 🧠 How It Works

| Choice | Beats       |
|--------|-------------|
| ✊ Stone  | ✌️ Scissor  |
| ✋ Paper  | ✊ Stone    |
| ✌️ Scissor | ✋ Paper  |

The computer picks a random value between 1–3 each round. The game compares choices and determines the round winner. After all rounds, the player with the most wins is declared the overall champion.

---

## 🔮 Future Improvements

- [ ] Input validation for non-numeric entries
- [ ] Cross-platform color support (ANSI codes)
- [ ] Score history saved to a file
- [ ] Difficulty levels (weighted computer AI)
- [ ] Multiplayer (2 human players)

---

## 👤 Author

**Your Name**
- GitHub: [@mohamedfadilitech](https://github.com/mohamedfadilitech)

---

## 📄 License

This project is open source and available under the [MIT License](LICENSE).

---

> 💡 *This is my first C++ project — built to practice fundamentals like enums, functions, loops, and user input handling.*
