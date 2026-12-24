#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Analytics {
		class ContinuousEvent : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Analytics", "ContinuousEvent", BNM::Image("UnityEngine.UnityAnalyticsModule.dll"));
			}
			
			
			
		};
	}
}
