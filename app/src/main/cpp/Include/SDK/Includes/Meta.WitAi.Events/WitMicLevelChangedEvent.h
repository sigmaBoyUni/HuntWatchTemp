#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Events {
			class WitMicLevelChangedEvent : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Events", "WitMicLevelChangedEvent", BNM::Image("Meta.WitAi.dll"));
				}
				
				
				
			};
		}
	}
}
