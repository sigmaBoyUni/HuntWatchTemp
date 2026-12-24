#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef InflateConvexMesh
#undef CookForFasterSimulation
#undef EnableMeshCleaning
#undef WeldColocatedVertices
#undef UseFastMidphase
namespace UnityEngine {
	enum class MeshColliderCookingOptions : int
	{
		None = 0,
		InflateConvexMesh = 1,
		CookForFasterSimulation = 2,
		EnableMeshCleaning = 4,
		WeldColocatedVertices = 8,
		UseFastMidphase = 16
	};
}
