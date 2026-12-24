#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct ParsingInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ParsingInfo", BNM::Image("mscorlib.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* calendar;
		int dayOfWeek;
		int timeMark;
		bool fUseHour12;
		bool fUseTwoDigitYear;
		bool fAllowInnerWhite;
		bool fAllowTrailingWhite;
		bool fCustomNumberParser;
		BNM::IL2CPP::Il2CppObject* parseNumberDelegate;
		
		
	};
}
