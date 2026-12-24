#pragma once
#include <BNMIncludes.hpp>

#undef bakeIntoSceneObject
#undef bakeMeshAssetsInPlace
#undef bakeIntoPrefab
namespace DigitalOpus {
	namespace MB {
		namespace Core {
			enum class MB2_OutputOptions : int
			{
				bakeIntoSceneObject = 0,
				bakeMeshAssetsInPlace = 1,
				bakeIntoPrefab = 2
			};
		}
	}
}
