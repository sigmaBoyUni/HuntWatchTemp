#pragma once
#include <BNMIncludes.hpp>

#undef NumberToken
#undef YearNumberToken
#undef Am
#undef Pm
#undef MonthToken
#undef EndOfString
#undef DayOfWeekToken
#undef TimeZoneToken
#undef EraToken
#undef DateWordToken
#undef UnknownToken
#undef HebrewNumber
#undef JapaneseEraToken
#undef TEraToken
#undef IgnorableSymbol
#undef SEP_Unk
#undef SEP_End
#undef SEP_Space
#undef SEP_Am
#undef SEP_Pm
#undef SEP_Date
#undef SEP_Time
#undef SEP_YearSuff
#undef SEP_MonthSuff
#undef SEP_DaySuff
#undef SEP_HourSuff
#undef SEP_MinuteSuff
#undef SEP_SecondSuff
#undef SEP_LocalTimeMark
#undef SEP_DateOrOffset
#undef RegularTokenMask
#undef SeparatorTokenMask
namespace System {
	enum class TokenType : int
	{
		NumberToken = 1,
		YearNumberToken = 2,
		Am = 3,
		Pm = 4,
		MonthToken = 5,
		EndOfString = 6,
		DayOfWeekToken = 7,
		TimeZoneToken = 8,
		EraToken = 9,
		DateWordToken = 10,
		UnknownToken = 11,
		HebrewNumber = 12,
		JapaneseEraToken = 13,
		TEraToken = 14,
		IgnorableSymbol = 15,
		SEP_Unk = 256,
		SEP_End = 512,
		SEP_Space = 768,
		SEP_Am = 1024,
		SEP_Pm = 1280,
		SEP_Date = 1536,
		SEP_Time = 1792,
		SEP_YearSuff = 2048,
		SEP_MonthSuff = 2304,
		SEP_DaySuff = 2560,
		SEP_HourSuff = 2816,
		SEP_MinuteSuff = 3072,
		SEP_SecondSuff = 3328,
		SEP_LocalTimeMark = 3584,
		SEP_DateOrOffset = 3840,
		RegularTokenMask = 255,
		SeparatorTokenMask = 65280
	};
}
