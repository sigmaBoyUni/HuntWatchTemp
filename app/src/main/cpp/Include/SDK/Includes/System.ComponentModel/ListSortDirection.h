#pragma once
#include <BNMIncludes.hpp>

#undef Ascending
#undef Descending
namespace System {
	namespace ComponentModel {
		enum class ListSortDirection : int
		{
			Ascending = 0,
			Descending = 1
		};
	}
}
