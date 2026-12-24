#pragma once
#include <BNMIncludes.hpp>

#undef meshRenderer
#undef skinnedMeshRenderer
namespace DigitalOpus {
	namespace MB {
		namespace Core {
			enum class MB_RenderType : int
			{
				meshRenderer = 0,
				skinnedMeshRenderer = 1
			};
		}
	}
}
