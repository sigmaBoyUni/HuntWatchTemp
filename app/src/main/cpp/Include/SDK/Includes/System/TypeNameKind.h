#pragma once
#include <BNMIncludes.hpp>

#undef Name
#undef ToString
#undef SerializationName
#undef FullName
namespace System {
	enum class TypeNameKind : int
	{
		Name = 0,
		ToString = 1,
		SerializationName = 2,
		FullName = 3
	};
}
