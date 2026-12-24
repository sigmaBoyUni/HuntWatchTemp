#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Events {
			class WitTranscriptionEvent : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Events", "WitTranscriptionEvent", BNM::Image("Meta.WitAi.dll"));
				}
				
				
				
			};
		}
	}
}
