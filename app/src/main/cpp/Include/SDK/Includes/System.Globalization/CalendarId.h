#pragma once
#include <BNMIncludes.hpp>

#undef UNINITIALIZED_VALUE
#undef GREGORIAN
#undef GREGORIAN_US
#undef JAPAN
#undef TAIWAN
#undef KOREA
#undef HIJRI
#undef THAI
#undef HEBREW
#undef GREGORIAN_ME_FRENCH
#undef GREGORIAN_ARABIC
#undef GREGORIAN_XLIT_ENGLISH
#undef GREGORIAN_XLIT_FRENCH
#undef JULIAN
#undef JAPANESELUNISOLAR
#undef CHINESELUNISOLAR
#undef SAKA
#undef LUNAR_ETO_CHN
#undef LUNAR_ETO_KOR
#undef LUNAR_ETO_ROKUYOU
#undef KOREANLUNISOLAR
#undef TAIWANLUNISOLAR
#undef PERSIAN
#undef UMALQURA
#undef LAST_CALENDAR
namespace System {
	namespace Globalization {
		enum class CalendarId : BNM::Types::ushort
		{
			UNINITIALIZED_VALUE = 0,
			GREGORIAN = 1,
			GREGORIAN_US = 2,
			JAPAN = 3,
			TAIWAN = 4,
			KOREA = 5,
			HIJRI = 6,
			THAI = 7,
			HEBREW = 8,
			GREGORIAN_ME_FRENCH = 9,
			GREGORIAN_ARABIC = 10,
			GREGORIAN_XLIT_ENGLISH = 11,
			GREGORIAN_XLIT_FRENCH = 12,
			JULIAN = 13,
			JAPANESELUNISOLAR = 14,
			CHINESELUNISOLAR = 15,
			SAKA = 16,
			LUNAR_ETO_CHN = 17,
			LUNAR_ETO_KOR = 18,
			LUNAR_ETO_ROKUYOU = 19,
			KOREANLUNISOLAR = 20,
			TAIWANLUNISOLAR = 21,
			PERSIAN = 22,
			UMALQURA = 23,
			LAST_CALENDAR = 23
		};
	}
}
