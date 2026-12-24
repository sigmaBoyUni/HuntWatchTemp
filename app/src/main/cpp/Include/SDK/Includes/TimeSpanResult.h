#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TimeSpanResult
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TimeSpanResult", BNM::Image("mscorlib.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* parsedTimeSpan;
		bool _throwOnFailure;
		
		
	};
}
