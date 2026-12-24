#pragma once
#include <BNMIncludes.hpp>

#undef Constructor
#undef Event
#undef Field
#undef Method
#undef Property
#undef TypeInfo
#undef Custom
#undef NestedType
#undef All
namespace System {
	namespace Reflection {
		enum class MemberTypes : int
		{
			Constructor = 1,
			Event = 2,
			Field = 4,
			Method = 8,
			Property = 16,
			TypeInfo = 32,
			Custom = 64,
			NestedType = 128,
			All = 191
		};
	}
}
