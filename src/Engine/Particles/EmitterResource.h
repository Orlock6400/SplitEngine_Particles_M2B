#pragma once
#include <string>
#include <vector>
#include <Primitives/3DObjects/Shape3D.h>
#include <Primitives/2DObjects/Shape2D.h>

namespace Engine
{

	enum class billboardType
	{
		CameraFacing,	//particles will always face the camera
		VelocityFacing,	//particles will face the direction they are moving
		Fixed			//particles will not rotate to face the camera or their velocity
	};

	struct EmitterResource
	{
	public:
		string name = "Emitter";	//name of the emitter

		//emission
		float emissionRate = 10.0f;	//particles per second
		int maxParticles = 100;		//max number of particles alive at the same time
		float duration = 5.0f;		//how long the emitter will emit particles (in seconds)
		float loopDelay = 0.0f;		//how long to wait before restarting the emitter (in seconds)
		float startDelay = 0.0f;	//how long to wait before starting the emitter (in seconds)
		float emissionAngle = 360.0f;	//angle of the emission cone (in degrees)
		bool randomizeEmissionAngle = false;	//if true, the emission angle will be randomized for each particle
		bool loop = false;			//if true, the emitter will loop after the duration is over

		//shape
		Shape3D shape;
		Shape2D shape2D;

		//Particle Properties
		float particleLifetime = 1.0f;	//how long each particle will live (in seconds)
		float speed = 1.0f;				//initial speed of each particle
		float particleSize = 1.0f;		//relative size of each particle
		float rotation = 0.0f;			//initial rotation of each particle (in degrees)
		float rotationSpeed = 0.0f;		//rotation speed of each particle (in degrees per second)

		//color
		Color startColor = Color::white;	//initial color of each particle
		Color endColor = Color::white;	//final color of each particle

		//physics
		bool useGravity = false;		//if true, particles will be affected by gravity
		float gravity = -9.81f;			//gravity force applied to particles (in m/s^2)

		//texture
		Texture2D* texture;				//texture applied to each particle
		int textureRows = 1;			//number of rows in the texture (for animation)
		int textureColumns = 1;			//number of columns in the texture (for animation)
		int animSpeed = 1;				//animation speed (frames per second)
		bool randomizeAnimStart = false;	//if true, the animation will start at a random frame for each particle
		bool animLoop = true;				//if true, the animation will loop
		bool animate = false;				//if true, the animation will play

		//rendering
		bool additiveBlending = false;	//if true, particles will be rendered with additive blending. If not, they will be rendered with alpha blending.

		//modules
		vector<ParticleModule*> modules;	//list of modules applied to the emitter
		billboardType billboard = billboardType::CameraFacing;	//billboard type of the particles

	public:
		EmitterResource() = default;
		~EmitterResource() = default;
		void SaveToFile(const std::string& filePath);
		void LoadFromFile(const std::string& filePath);
		void AddModule(ParticleModule* module)
		{
			modules.push_back(module);
		}
		void RemoveModule(ParticleModule* module)
		{
			auto it = std::find(modules.begin(), modules.end(), module);
			if (it != modules.end())
			{
				modules.erase(it);
			}
		}
	};
}