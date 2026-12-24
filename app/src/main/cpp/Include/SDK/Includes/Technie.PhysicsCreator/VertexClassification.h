#pragma once
#include <BNMIncludes.hpp>

#undef Front
#undef Back
#undef OnPlane
namespace Technie {
	namespace PhysicsCreator {
		enum class VertexClassification : int
		{
			Front = 1,
			Back = 2,
			OnPlane = 4
		};
	}
}
