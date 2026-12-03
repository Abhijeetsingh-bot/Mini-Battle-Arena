# Mini-Battle-Arena
# ⚔️ Mini Battle Arena – C++

A simple console-based battle game developed using **C++**. The player fights against an enemy by attacking, healing, or escaping from the battle.

The game uses random damage generation, turn-based gameplay, and basic health management.

## 🎮 Features

- **Attack:** Deal random damage between 15 and 27 points to the enemy.
- **Heal:** Restore 15 health points to the player.
- **Health Limit:** Player health cannot exceed 100 HP.
- **Enemy Attack:** The enemy deals random damage between 7 and 12 points.
- **Run Away:** Escape from the battle whenever you want.
- **Turn-Based System:** The battle continues until the player or enemy loses.
- **Win/Lose Conditions:** The game detects the winner automatically.

## 🛠️ Technologies Used

- Language: C++
- Header Files:
  - `<iostream>` – Input and output operations.
  - `<random>` – Random damage generation.

## 🧠 C++ Concepts Practiced

This project helped me practice the following C++ concepts:

- Functions and function calls
- Pass by reference (`int&`)
- While loops
- If-else conditional statements
- Boolean variables
- Constants (`const`)
- Random number generation
- User input and output
- Break statements
- Basic game logic and health management

## ⚙️ How to Run

1. Clone this repository:

   ```bash
   git clone YOUR_REPOSITORY_LINK
   ```

2. Open the project folder.

3. Compile the source file:

   ```bash
   g++ main.cpp -o BattleArena
   ```

4. Run the game:

   **Windows:**
   ```bash
   BattleArena.exe
   ```

   **Linux / macOS:**
   ```bash
   ./BattleArena
   ```

## 🎯 Game Instructions

| Option | Action |
|:---:|---|
| 1 | Attack the enemy |
| 2 | Heal yourself |
| 3 | Run away from battle |

### Game Rules

- Both player and enemy start with 100 HP.
- Player attack damage: 15–27 HP.
- Enemy attack damage: 7–12 HP.
- Healing restores 15 HP.
- Maximum player health is 100 HP.
- The battle ends when either player's or enemy's health reaches 0 or the player escapes.

## 📚 What I Learned

While developing this project, I learned how to combine different C++ concepts to create a simple interactive game.

I practiced using functions, references, loops, conditional statements, and random number generation. I also gained a better understanding of how turn-based battle systems and basic game mechanics work.

## 🚀 Future Improvements

- Add multiple enemy types.
- Introduce different weapons and abilities.
- Add critical hits and defense mechanics.
- Create a player leveling system.
- Improve the game interface.

---

**Project:** 02 – Mini Battle Arena  
**Language:** C++  
**Type:** Console-Based Game  
**Status:** Completed ✅
