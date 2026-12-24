#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct DateTimeRawInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "DateTimeRawInfo", BNM::Image("mscorlib.dll"));
		}
		
		void* /*POINTER*/ num;
		int numCount;
		int month;
		int year;
		int dayOfWeek;
		int era;
		int timeMark;
		double fraction;
		bool hasSameDateAndTimeSeparators;
		
		
	};
}
