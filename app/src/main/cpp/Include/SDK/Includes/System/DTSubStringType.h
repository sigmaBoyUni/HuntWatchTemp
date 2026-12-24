#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Invalid
#undef Number
#undef End
#undef Other
namespace System {
	enum class DTSubStringType : int
	{
		Unknown = 0,
		Invalid = 1,
		Number = 2,
		End = 3,
		Other = 4
	};
}
