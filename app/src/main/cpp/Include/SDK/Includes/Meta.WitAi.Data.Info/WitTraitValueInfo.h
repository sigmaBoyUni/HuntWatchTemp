#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			namespace Info {
				struct WitTraitValueInfo
				{
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.Data.Info", "WitTraitValueInfo", BNM::Image("Meta.WitAi.Lib.dll"));
					}
					
					BNM::Structures::Mono::String* id;
					BNM::Structures::Mono::String* $value;
					
					
				};
			}
		}
	}
}
