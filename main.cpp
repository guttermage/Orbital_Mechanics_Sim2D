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

std::vector<Body> bodies;

	InitWindow (400,300, "Orbital Sim Test");
	
// THIS IS THE HEARTBEAT OF THE PROGRAM. UPDATES >60fps.
	while (!WindowShouldClose()) {
	//DRAWING INSTRUCTIONS BEGIN
		BeginDrawing();
		ClearBackground(DARKGRAY);
		// Mouse Cick Check
		if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT)){
			Vector2 mousePos = GetMousePosition();
			Body newBody;
				newBody.mass = 10.0;
				newBody.radius = 20.0;
				newBody.x = mousePos.x;
				newBody.y = mousePos.y;
			bodies.push_back(newBody);
	}
			//size_t 
		for(size_t i=0; i < bodies.size(); i++){
		 DrawCircle(bodies[i].x, bodies[i].y, bodies[i].radius, DARKBLUE );
		}
		EndDrawing();
	//DRAWING INSTRUCTIONS END
	}

	CloseWindow();
	return 0;
}
