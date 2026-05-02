# 🎮 Tic Tac Toe (C++ Console Game)

This is not a normal Tic Tac Toe game. It is a **well-structured OOP-based console game** with a focus on UI design, logic, and user experience inside the terminal.



## ⭐ What makes this game different?

- 🎨 Colorful console UI using ANSI escape codes  
- 🧠 Strong win and tie detection logic  
- 🧍 Separate Player classes (Player 1 and Player 2)  
- 🎮 Position-based board system (1–9 mapping)  
- 🔁 Replay feature without restarting the program  
- ⚠️ Input validation with turn skipping on invalid input  


## 🎨 UI & UX (User Experience)

Even though it is a console game, the UI is designed to feel interactive:

- Colored title screen with styled borders  
- Clear 3x3 grid layout for easy position selection  
- Highlighted player turns for better readability  
- Color-coded messages:
  - 🟢 Green → Winner
  - 🔴 Red → Errors / warnings
  - 🔵 Blue → Player turns
  - 🟡 Yellow → Highlights  

👉 This gives a **graphical-like experience inside a terminal**.



## 🧱 OOP Concepts Used

### 1. Classes & Objects
- `player1` → handles Player 1 data  
- `player2` → handles Player 2 data  
- `game` → controls full game logic  


### 2. Encapsulation
- Player names are private  
- Accessed using getter/setter functions  
- Game board is hidden inside the class  



### 3. Composition
The `game` class contains other classes:

- Game HAS-A Player 1  
- Game HAS-A Player 2  

```cpp
player1 p1;
player2 p2;
