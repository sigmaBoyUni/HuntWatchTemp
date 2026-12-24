#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SpriteFrame
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SpriteFrame", BNM::Image("Unity.TextMeshPro.dll"));
		}
		
		float x;
		float y;
		float w;
		float h;
		
		
	};
}
