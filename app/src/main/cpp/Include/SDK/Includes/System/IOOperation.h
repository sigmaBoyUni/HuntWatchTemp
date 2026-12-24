#pragma once
#include <BNMIncludes.hpp>

#undef Read
#undef Write
namespace System {
	enum class IOOperation : int
	{
		Read = 1,
		Write = 2
	};
}
