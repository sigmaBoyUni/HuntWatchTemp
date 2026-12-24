#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			namespace Info {
				struct WitIntentInfo
				{
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.Data.Info", "WitIntentInfo", BNM::Image("Meta.WitAi.Lib.dll"));
					}
					
					BNM::Structures::Mono::String* id;
					BNM::Structures::Mono::String* name;
					BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* entities;
					
					
				};
			}
		}
	}
}
