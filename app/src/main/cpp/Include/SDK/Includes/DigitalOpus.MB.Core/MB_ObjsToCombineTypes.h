#pragma once
#include <BNMIncludes.hpp>

#undef prefabOnly
#undef sceneObjOnly
#undef dontCare
namespace DigitalOpus {
	namespace MB {
		namespace Core {
			enum class MB_ObjsToCombineTypes : int
			{
				prefabOnly = 0,
				sceneObjOnly = 1,
				dontCare = 2
			};
		}
	}
}
