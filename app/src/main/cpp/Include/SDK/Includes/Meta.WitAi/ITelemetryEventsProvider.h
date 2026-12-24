#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class ITelemetryEventsProvider
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "ITelemetryEventsProvider", BNM::Image("Meta.WitAi.dll"));
			}
			
			
			/* @brief Orig Type: Meta.WitAi.Events.TelemetryEvents */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TelemetryEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TelemetryEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
