#pragma once
#include <BNMIncludes.hpp>

#undef Attributes
#undef GetMethod
#undef SetMethod
#undef ReflectedType
#undef DeclaringType
#undef Name
namespace System {
	namespace Reflection {
		enum class PInfo : int
		{
			Attributes = 1,
			GetMethod = 2,
			SetMethod = 4,
			ReflectedType = 8,
			DeclaringType = 16,
			Name = 32
		};
	}
}
