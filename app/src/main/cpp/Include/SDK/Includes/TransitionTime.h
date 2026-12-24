#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TransitionTime
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TransitionTime", BNM::Image("mscorlib.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* _timeOfDay;
		BNM::Types::byte _month;
		BNM::Types::byte _week;
		BNM::Types::byte _day;
		int _dayOfWeek;
		bool _isFixedDateRule;
		
		
	};
}
