#pragma once
#include <BNMIncludes.hpp>

#undef Invalid
#undef Pending
#undef Created
namespace GlobalNamespace {
	enum class CreateState : int
	{
		Invalid = 0,
		Pending = 1,
		Created = 2
	};
}
