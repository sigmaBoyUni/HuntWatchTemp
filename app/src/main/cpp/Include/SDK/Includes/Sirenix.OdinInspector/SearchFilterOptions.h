#pragma once
#include <BNMIncludes.hpp>

#undef PropertyName
#undef PropertyNiceName
#undef TypeOfValue
#undef ValueToString
#undef ISearchFilterableInterface
#undef All
namespace Sirenix {
	namespace OdinInspector {
		enum class SearchFilterOptions : int
		{
			PropertyName = 1,
			PropertyNiceName = 2,
			TypeOfValue = 4,
			ValueToString = 8,
			ISearchFilterableInterface = 16,
			All = -1
		};
	}
}
