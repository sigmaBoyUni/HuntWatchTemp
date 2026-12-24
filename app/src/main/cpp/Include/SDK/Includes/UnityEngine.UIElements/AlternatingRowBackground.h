#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef ContentOnly
#undef All
namespace UnityEngine {
	namespace UIElements {
		enum class AlternatingRowBackground : int
		{
			None = 0,
			ContentOnly = 1,
			All = 2
		};
	}
}
