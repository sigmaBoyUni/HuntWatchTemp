#pragma once
#include <BNMIncludes.hpp>

#undef Locatable
#undef Storable
#undef Sharable
#undef Bounded2D
#undef Bounded3D
#undef SemanticLabels
#undef RoomLayout
#undef SpaceContainer
#undef TriangleMesh
namespace GlobalNamespace {
	enum class SpaceComponentType : int
	{
		Locatable = 0,
		Storable = 1,
		Sharable = 2,
		Bounded2D = 3,
		Bounded3D = 4,
		SemanticLabels = 5,
		RoomLayout = 6,
		SpaceContainer = 7,
		TriangleMesh = 1000269000
	};
}
