#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			namespace Info {
				struct WitVoiceInfo
				{
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.Data.Info", "WitVoiceInfo", BNM::Image("Meta.WitAi.Lib.dll"));
					}
					
					BNM::Structures::Mono::String* name;
					BNM::Structures::Mono::String* locale;
					BNM::Structures::Mono::String* gender;
					BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* styles;
					
					
				};
			}
		}
	}
}
