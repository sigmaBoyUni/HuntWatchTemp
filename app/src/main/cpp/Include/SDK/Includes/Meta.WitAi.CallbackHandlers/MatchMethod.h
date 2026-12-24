#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef Text
#undef RegularExpression
#undef IntegerComparison
#undef FloatComparison
#undef DoubleComparison
namespace Meta {
	namespace WitAi {
		namespace CallbackHandlers {
			enum class MatchMethod : int
			{
				None = 0,
				Text = 1,
				RegularExpression = 2,
				IntegerComparison = 3,
				FloatComparison = 4,
				DoubleComparison = 5
			};
		}
	}
}
