#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TerrainUtils {
		struct TerrainTileCoord
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.TerrainUtils", "TerrainTileCoord", BNM::Image("UnityEngine.TerrainModule.dll"));
			}
			
			int tileX;
			int tileZ;
			
			
		};
	}
}
