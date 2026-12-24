#pragma once
#include <BNMIncludes.hpp>

#undef FormC
#undef FormD
#undef FormKC
#undef FormKD
namespace System {
	namespace Text {
		enum class NormalizationForm : int
		{
			FormC = 1,
			FormD = 2,
			FormKC = 5,
			FormKD = 6
		};
	}
}
