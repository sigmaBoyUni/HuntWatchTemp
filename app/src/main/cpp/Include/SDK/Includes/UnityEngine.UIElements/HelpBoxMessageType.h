#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Info
#undef Warning
#undef Error
namespace UnityEngine {
	namespace UIElements {
		enum class HelpBoxMessageType : int
		{
			None = 0,
			Info = 1,
			Warning = 2,
			Error = 3
		};
	}
}
