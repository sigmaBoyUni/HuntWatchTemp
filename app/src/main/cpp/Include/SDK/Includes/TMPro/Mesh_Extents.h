#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct Mesh_Extents
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "Mesh_Extents", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		BNM::Structures::Unity::Vector2 min;
		BNM::Structures::Unity::Vector2 max;
		
		
	};
}
