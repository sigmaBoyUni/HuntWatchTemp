#pragma once
#include <BNMIncludes.hpp>

#undef UnitysPackTextures
#undef MeshBakerTexturePacker
#undef MeshBakerTexturePacker_Fast
#undef MeshBakerTexturePacker_Horizontal
#undef MeshBakerTexturePacker_Vertical
#undef MeshBakerTexturePaker_Fast_V2_Beta
namespace DigitalOpus {
	namespace MB {
		namespace Core {
			enum class MB2_PackingAlgorithmEnum : int
			{
				UnitysPackTextures = 0,
				MeshBakerTexturePacker = 1,
				MeshBakerTexturePacker_Fast = 2,
				MeshBakerTexturePacker_Horizontal = 3,
				MeshBakerTexturePacker_Vertical = 4,
				MeshBakerTexturePaker_Fast_V2_Beta = 5
			};
		}
	}
}
