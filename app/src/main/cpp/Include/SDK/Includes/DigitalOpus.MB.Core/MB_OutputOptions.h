#pragma once
#include <BNMIncludes.hpp>

#undef bakeIntoPrefab
#undef bakeMeshsInPlace
#undef bakeTextureAtlasesOnly
#undef bakeIntoSceneObject
namespace DigitalOpus {
	namespace MB {
		namespace Core {
			enum class MB_OutputOptions : int
			{
				bakeIntoPrefab = 0,
				bakeMeshsInPlace = 1,
				bakeTextureAtlasesOnly = 2,
				bakeIntoSceneObject = 3
			};
		}
	}
}
