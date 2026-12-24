#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Single
#undef Multiple
namespace UnityEngine {
	namespace UIElements {
		enum class SelectionType : int
		{
			None = 0,
			Single = 1,
			Multiple = 2
		};
	}
}
