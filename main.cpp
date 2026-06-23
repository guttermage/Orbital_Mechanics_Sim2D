#include "raylib.h"
#include <iostream>
#include <vector>
struct Body {

 double mass;
 double radius; 
 double x, y; 	// Location Coords
 double vx, vy; // Velocity
};

int main() {
//MAIN ONLY NEEDS TO BE CONDUCTING THE ORDER IN WHICH SHIT IS HAPPENING. DO NOT DEFINE COMPLEXS THINGS HERE.
	InitWindow (400,300, "Orbital Sim Test");
	
	if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT)){
		Vector2 mousePos = GetMousePosition();
		DrawCircle(mousePos.x, mousePos.y, 20.0, DARKBLUE );

	}
// THIS IS THE HEARTBEAT OF THE PROGRAM. UPDATES >60fps.
	while (!WindowShouldClose()) {
	//DRAWING INSTRUCTIONS BEGIN
		BeginDrawing();
		ClearBackground(DARKGRAY);
		EndDrawing();
	//DRAWING INSTRUCTIONS END
	}

	CloseWindow();
	return 0;
}
