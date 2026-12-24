#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct InsightPassthroughStyle
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "InsightPassthroughStyle", BNM::Image("Oculus.VR.dll"));
		}
		
		int Flags;
		float TextureOpacityFactor;
		BNM::IL2CPP::Il2CppObject* EdgeColor;
		int TextureColorMapType;
		BNM::Types::uint TextureColorMapDataSize;
		BNM::Types::nuint TextureColorMapData;
		
		
	};
}
