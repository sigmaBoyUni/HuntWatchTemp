#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Info
#undef Warning
#undef Error
namespace Sirenix {
	namespace OdinInspector {
		enum class InfoMessageType : int
		{
			None = 0,
			Info = 1,
			Warning = 2,
			Error = 3
		};
	}
}
