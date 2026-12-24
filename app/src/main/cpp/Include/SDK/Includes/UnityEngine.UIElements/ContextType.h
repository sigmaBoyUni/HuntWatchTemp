#pragma once
#include <BNMIncludes.hpp>

#undef Player
#undef Editor
namespace UnityEngine {
	namespace UIElements {
		enum class ContextType : int
		{
			Player = 0,
			Editor = 1
		};
	}
}
