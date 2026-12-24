#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct Extents
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "Extents", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		static TMPro::Extents* zero;
		static TMPro::Extents* uninitialized;
		BNM::Structures::Unity::Vector2 min;
		BNM::Structures::Unity::Vector2 max;
		
		
	};
}
