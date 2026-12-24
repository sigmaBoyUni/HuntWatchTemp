#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct TimeSpan
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "TimeSpan", BNM::Image("mscorlib.dll"));
		}
		
		static int64_t TicksPerMillisecond;
		static double MillisecondsPerTick;
		static int64_t TicksPerSecond;
		static double SecondsPerTick;
		static int64_t TicksPerMinute;
		static double MinutesPerTick;
		static int64_t TicksPerHour;
		static double HoursPerTick;
		static int64_t TicksPerDay;
		static double DaysPerTick;
		static int MillisPerSecond;
		static int MillisPerMinute;
		static int MillisPerHour;
		static int MillisPerDay;
		static int64_t MaxSeconds;
		static int64_t MinSeconds;
		static int64_t MaxMilliSeconds;
		static int64_t MinMilliSeconds;
		static int64_t TicksPerTenthSecond;
		static System::TimeSpan* Zero;
		static System::TimeSpan* MaxValue;
		static System::TimeSpan* MinValue;
		int64_t _ticks;
		
		
	};
}
