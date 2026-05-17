#pragma once
// ==========================================
// 1. ENUMS & STRUCTS (Data Types)
// ==========================================

enum class CellState {
    Water,      // Empty ocean
    Ship,       // Occupied by a hidden ship segment
    Hit,        // An attacked ship segment
    Miss        // An attacked empty space
};

enum class Direction {
    Horizontal,
    Vertical
};

enum class GameState {
    Placement,  // Player is setting up their board
    PlayerTurn, // Player is clicking the enemy board
    AITurn,     // Computer calculates and executes its move
    GameOver    // Match has concluded
};

struct Point {
    int r;      // Row index: 0-9
    int c;      // Column index: 0-9
};
// ==========================================
// 2. CLASS DEFINITION
// ==========================================

class Ship {
private:
    int length;       // Total tile span
    int hitsTaken;    // Current structural damage counter

public:
    // Setting the size and initializing damage to 0
    Ship(int size) : length(size), hitsTaken(0) {}

    // Increments damage
    void hit() {
        if (hitsTaken < length) {
            hitsTaken++;
        }
    }

    // Returns true if hitsTaken >= length
    bool isSunk() const {
        return hitsTaken >= length;
    }

    // Getters (Optional utility helpers for your game logic)
    int getLength() const { return length; }
    int getHitsTaken() const { return hitsTaken; }
};