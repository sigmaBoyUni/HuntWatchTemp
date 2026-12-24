#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Data {
			namespace Info {
				struct WitEntityRoleInfo
				{
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.Data.Info", "WitEntityRoleInfo", BNM::Image("Meta.WitAi.Lib.dll"));
					}
					
					BNM::Structures::Mono::String* name;
					BNM::Structures::Mono::String* id;
					
					
				};
			}
		}
	}
}
