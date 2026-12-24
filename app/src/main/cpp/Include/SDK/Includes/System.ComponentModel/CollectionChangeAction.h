#pragma once
#include <BNMIncludes.hpp>

#undef Add
#undef Remove
#undef Refresh
namespace System {
	namespace ComponentModel {
		enum class CollectionChangeAction : int
		{
			Add = 1,
			Remove = 2,
			Refresh = 3
		};
	}
}
