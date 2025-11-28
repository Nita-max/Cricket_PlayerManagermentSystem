# Cricket Player Management System (C Language) 🏏

[![C Language](https://img.shields.io/badge/Language-C-blue)](https://www.cprogramming.com/) [![License](https://img.shields.io/badge/License-MIT-green)](LICENSE)

A simple **Cricket Player Management System** implemented in **C language**. This project helps you manage cricket players’ data like jersey number, name, runs, wickets, and matches played. Users can **add, display, search, update, remove, and view top players** via a menu-driven console interface.

---

## **Features**

* Initialize with hardcoded player data
* Add new players dynamically
* Display all players in a formatted table
* Search for a player by jersey number
* Update player information
* Remove a player
* Display top 3 players based on runs
* Sort players by runs in descending order

---

## **Project Structure**

```
Cricket_playerManagementSystem/
│
├─ main.c                # Main program with all functionalities
├─ Screenshots/          # Output screenshots (optional)
├─ README.md             # Project documentation
```

---

## **How to Run**

1. Open the project in **Dev C++** or any standard C compiler.
2. Compile the program.
3. Run the executable.
4. You will see the menu:

```
<<< Player Management System >>>

1. Add players
2. Display all players
3. Search players
4. Update players
5. Remove players
6. Display top 3 players
7. Exit
Enter choice:
```

5. Enter the number corresponding to your choice to perform operations.

---

## **Sample Output**

**Display All Players:**

```
jrno    name    runs    wickets matches
7       dhoni   10773   1       350
45      rohit   10000   2       300
18      virat   13000   4       275
12      bumrah  250     150     120
33      jadeja  2500    180     160
```

**Top 3 Players by Runs:**

```
jrno    name    runs    wickets matches
18      virat   13000   4       275
7       dhoni   10773   1       350
45      rohit   10000   2       300
```

---

## **Screenshots**

![Sample Output](Screenshots/output.png)

---

## **Dependencies**

* Standard C libraries: `<stdio.h>`, `<stdlib.h>`, `<string.h>`

---

## **Future Enhancements**

* Save/load player data to/from a file
* Implement advanced statistics
* GUI interface for easier interaction
* Add input validation for robustness

---

## **License**

This project is licensed under the MIT License.

---

## **Author**

**Monik Waghchaure**
GitHub: [https://github.com/Nita-max](https://github.com/Nita-max)
