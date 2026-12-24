#pragma once
#include <BNMIncludes.hpp>

#undef Localized
#undef USEnglish
#undef MiddleEastFrench
#undef Arabic
#undef TransliteratedEnglish
#undef TransliteratedFrench
namespace System {
	namespace Globalization {
		enum class GregorianCalendarTypes : int
		{
			Localized = 1,
			USEnglish = 2,
			MiddleEastFrench = 9,
			Arabic = 10,
			TransliteratedEnglish = 11,
			TransliteratedFrench = 12
		};
	}
}
