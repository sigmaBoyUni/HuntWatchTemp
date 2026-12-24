#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SpriteSize
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpriteSize", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		float w;
		float h;
		
		
	};
}
