#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct DateTimeOffset
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "DateTimeOffset", BNM::Image("mscorlib.dll"));
		}
		
		static System::DateTimeOffset* MinValue;
		static System::DateTimeOffset* MaxValue;
		static System::DateTimeOffset* UnixEpoch;
		BNM::IL2CPP::Il2CppObject* _dateTime;
		short _offsetMinutes;
		
		
	};
}
