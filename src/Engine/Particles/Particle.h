#pragma once
#include <Math/Vector2.h>
#include <Math/Vector3.h>
#include <Utility/Color.h>

namespace Engine 
{
	struct Particle
	{
		// Position and movement
		Vector3 position = Vector3::zero;		//position of the particle
		Vector3 velocity = Vector3::zero;		//direction and movement velocity

		// Lifetime
		float age = 0.0f;						//time its been alive
		float lifetime = 1.0f;					//max lifetime

		// Appearence
		Vector2 size = Vector2(1.0f, 1.0f);		//width and heigh
		float rotation = 0.0f;					//current rotation
		float spin = 0.0f;						//rotation velocity
		Color color = Color::white;				//color and transparency

		// Animation texture (frame of the animation)
		int spriteIndex = 0;					//frame of the animation texture
	};
}