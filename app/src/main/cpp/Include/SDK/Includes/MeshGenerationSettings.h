#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MeshGenerationSettings
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MeshGenerationSettings", BNM::Image("Oculus.Interaction.dll"));
		}
		
		float VerticesPerDegree;
		int MaxHorizontalResolution;
		int MaxVerticalResolution;
		
		
	};
}
