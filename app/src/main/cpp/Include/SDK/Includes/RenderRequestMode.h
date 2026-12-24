#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef ObjectId
#undef Depth
#undef VertexNormal
#undef WorldPosition
#undef EntityId
#undef BaseColor
#undef SpecularColor
#undef Metallic
#undef Emission
#undef Normal
#undef Smoothness
#undef Occlusion
#undef DiffuseColor
namespace GlobalNamespace {
	enum class RenderRequestMode : int
	{
		None = 0,
		ObjectId = 1,
		Depth = 2,
		VertexNormal = 3,
		WorldPosition = 4,
		EntityId = 5,
		BaseColor = 6,
		SpecularColor = 7,
		Metallic = 8,
		Emission = 9,
		Normal = 10,
		Smoothness = 11,
		Occlusion = 12,
		DiffuseColor = 13
	};
}
