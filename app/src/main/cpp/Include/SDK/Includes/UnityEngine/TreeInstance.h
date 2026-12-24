#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct TreeInstance
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "TreeInstance", BNM::Image("UnityEngine.TerrainModule.dll"));
		}
		
		BNM::Structures::Unity::Vector3 position;
		float widthScale;
		float heightScale;
		float rotation;
		BNM::Structures::Unity::Color32 color;
		BNM::Structures::Unity::Color32 lightmapColor;
		int prototypeIndex;
		float temporaryDistance;
		
		
	};
}
