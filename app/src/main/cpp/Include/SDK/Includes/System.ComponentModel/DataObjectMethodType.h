#pragma once
#include <BNMIncludes.hpp>

#undef Fill
#undef Select
#undef Update
#undef Insert
#undef Delete
namespace System {
	namespace ComponentModel {
		enum class DataObjectMethodType : int
		{
			Fill = 0,
			Select = 1,
			Update = 2,
			Insert = 3,
			Delete = 4
		};
	}
}
