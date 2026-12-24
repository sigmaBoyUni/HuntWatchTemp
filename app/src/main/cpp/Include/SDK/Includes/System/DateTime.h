#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct DateTime
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "DateTime", BNM::Image("mscorlib.dll"));
		}
		
		static int64_t TicksPerMillisecond;
		static int64_t TicksPerSecond;
		static int64_t TicksPerMinute;
		static int64_t TicksPerHour;
		static int64_t TicksPerDay;
		static int MillisPerSecond;
		static int MillisPerMinute;
		static int MillisPerHour;
		static int MillisPerDay;
		static int DaysPerYear;
		static int DaysPer4Years;
		static int DaysPer100Years;
		static int DaysPer400Years;
		static int DaysTo1601;
		static int DaysTo1899;
		static int DaysTo1970;
		static int DaysTo10000;
		static int64_t MinTicks;
		static int64_t MaxTicks;
		static int64_t MaxMillis;
		static int64_t UnixEpochTicks;
		static int64_t FileTimeOffset;
		static int64_t DoubleDateOffset;
		static int64_t OADateMinAsTicks;
		static double OADateMinAsDouble;
		static double OADateMaxAsDouble;
		static int DatePartYear;
		static int DatePartDayOfYear;
		static int DatePartMonth;
		static int DatePartDay;
		static BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* s_daysToMonth365;
		static BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* s_daysToMonth366;
		static System::DateTime* MinValue;
		static System::DateTime* MaxValue;
		static System::DateTime* UnixEpoch;
		static BNM::Types::ulong TicksMask;
		static BNM::Types::ulong FlagsMask;
		static BNM::Types::ulong LocalMask;
		static int64_t TicksCeiling;
		static BNM::Types::ulong KindUnspecified;
		static BNM::Types::ulong KindUtc;
		static BNM::Types::ulong KindLocal;
		static BNM::Types::ulong KindLocalAmbiguousDst;
		static int KindShift;
		static BNM::Structures::Mono::String* TicksField;
		static BNM::Structures::Mono::String* DateDataField;
		BNM::Types::ulong _dateData;
		
		
	};
}
