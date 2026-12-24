#pragma once
#include <BNMIncludes.hpp>

#undef Fixed
#undef Hinge
#undef BallAndSocket
#undef Tentacle
namespace Technie {
	namespace PhysicsCreator {
		namespace Skinned {
			enum class BoneJointType : int
			{
				Fixed = 0,
				Hinge = 1,
				BallAndSocket = 2,
				Tentacle = 3
			};
		}
	}
}
