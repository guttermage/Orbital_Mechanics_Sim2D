#include "raylib.h"
#include <iostream>
#include <vector>

// Data type for celestial bodies
struct Body {

 double mass;
 double radius; 
 double x, y; 	// Location Coords
 double vx, vy; // Velocity
};
// 1080p Window settings

int main() {
//MAIN ONLY NEEDS TO BE CONDUCTING THE ORDER IN WHICH SHIT IS HAPPENING. DO NOT DEFINE COMPLEXS THINGS HERE. 
int monitorWidth = GetMonitorWidth(0);
int monitorHeight = GetMonitorHeight(0);

 std::vector<Body> bodies;

	SetConfigFlags(FLAG_MSAA_4X_HINT);
	InitWindow (1280,720, "Orbital Sim Test");
	ToggleFullscreen();
	
// THIS IS THE HEARTBEAT OF THE PROGRAM. UPDATES >60fps.
	while (!WindowShouldClose()) {
	//DRAWING INSTRUCTIONS BEGIN
		BeginDrawing();
		ClearBackground(BLACK);
		//UI
		Rectangle uiBox = {120,300,300,720};
		DrawRectangleRec(uiBox, DARKGRAY);
		// Mouse Cick Check
		if (IsMouseButtonPressed(MOUSE_BUTTON_LEFT)){
			Vector2 mousePos = GetMousePosition();
			Body newBody;
				newBody.mass = 50.0;
				newBody.radius = 70.0;
				newBody.x = mousePos.x;
				newBody.y = mousePos.y;
			bodies.push_back(newBody);
	}
			//size_t 
		for(size_t i=0; i < bodies.size(); i++){
		 DrawCircle(bodies[i].x, bodies[i].y, bodies[i].radius, DARKBLUE );
		}

	DrawText("Click Mouse to Draw Body", 675,450,50,BLUE);
	DrawText("PRESS ESC TO QUIT", 800,600,35,ORANGE);
		EndDrawing();
	//DRAWING INSTRUCTIONS END
	}

	CloseWindow();
	return 0;
}

