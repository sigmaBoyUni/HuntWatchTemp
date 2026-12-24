#pragma once
#include <BNMIncludes.hpp>

#undef Add
#undef Remove
#undef Move
namespace UnityEngine {
	namespace UIElements {
		enum class HierarchyChangeType : int
		{
			Add = 0,
			Remove = 1,
			Move = 2
		};
	}
}
