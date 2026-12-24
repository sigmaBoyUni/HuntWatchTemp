#pragma once
#include <BNMIncludes.hpp>

#undef Yes
#undef No
#undef Maybe
namespace System {
	namespace Text {
		enum class NormalizationCheck : int
		{
			Yes = 0,
			No = 1,
			Maybe = 2
		};
	}
}
