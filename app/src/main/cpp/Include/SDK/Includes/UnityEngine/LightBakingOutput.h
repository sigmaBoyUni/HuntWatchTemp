#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct LightBakingOutput
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "LightBakingOutput", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		int probeOcclusionLightIndex;
		int occlusionMaskChannel;
		int lightmapBakeType;
		int mixedLightingMode;
		bool isBaked;
		
		
	};
}
