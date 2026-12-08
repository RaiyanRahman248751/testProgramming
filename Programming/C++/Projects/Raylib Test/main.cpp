#include <iostream>
#include <cstdlib>
#include <raylib.h>
#include <raymath.h>

using namespace std;

int main(){
	
	InitWindow(800, 600, "Raylib Window");
	SetTargetFPS(60);
	
	
	while(!WindowShouldClose()){
		BeginDrawing();
		ClearBackground(RAYWHITE);
		
		DrawRectangle(40, 40, 120, 80, BLUE);
		DrawRectangleLines(200, 40, 120, 80, BLUE);
		DrawRectangleRounded({360, 40, 120, 80}, 0.4f, 10, PURPLE);
		
		EndDrawing();
	}
	
	system("pause");
	return 0;
}