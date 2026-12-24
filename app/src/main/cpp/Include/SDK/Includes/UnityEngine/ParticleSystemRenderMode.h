#pragma once
#include <BNMIncludes.hpp>

#undef Billboard
#undef Stretch
#undef HorizontalBillboard
#undef VerticalBillboard
#undef Mesh
#undef None
namespace UnityEngine {
	enum class ParticleSystemRenderMode : int
	{
		Billboard = 0,
		Stretch = 1,
		HorizontalBillboard = 2,
		VerticalBillboard = 3,
		Mesh = 4,
		None = 5
	};
}
