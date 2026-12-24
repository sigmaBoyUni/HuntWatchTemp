#pragma once
#include <BNMIncludes.hpp>

#undef Other
#undef Texture
#undef VirtualTexture
#undef Mesh
#undef Audio
#undef Scripts
#undef EntitiesScene
#undef EntitiesStreamBinaryReader
#undef FileInfo
namespace Unity {
	namespace IO {
		namespace LowLevel {
			namespace Unsafe {
				enum class AssetLoadingSubsystem : int
				{
					Other = 0,
					Texture = 1,
					VirtualTexture = 2,
					Mesh = 3,
					Audio = 4,
					Scripts = 5,
					EntitiesScene = 6,
					EntitiesStreamBinaryReader = 7,
					FileInfo = 8
				};
			}
		}
	}
}
