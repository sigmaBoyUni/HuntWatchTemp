#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef IgnoreCase
#undef IgnoreNonSpace
#undef IgnoreSymbols
#undef IgnoreKanaType
#undef IgnoreWidth
#undef OrdinalIgnoreCase
#undef StringSort
#undef Ordinal
namespace System {
	namespace Globalization {
		enum class CompareOptions : int
		{
			None = 0,
			IgnoreCase = 1,
			IgnoreNonSpace = 2,
			IgnoreSymbols = 4,
			IgnoreKanaType = 8,
			IgnoreWidth = 16,
			OrdinalIgnoreCase = 268435456,
			StringSort = 536870912,
			Ordinal = 1073741824
		};
	}
}
