#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Dictation {
			namespace Events {
				class DictationSessionEvent : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.Dictation.Events", "DictationSessionEvent", BNM::Image("Facebook.Wit.Dictation.dll"));
					}
					
					
					
				};
			}
		}
	}
}
