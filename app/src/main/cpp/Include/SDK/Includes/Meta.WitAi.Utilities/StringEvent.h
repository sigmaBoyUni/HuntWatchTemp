#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Utilities {
			class StringEvent : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Utilities", "StringEvent", BNM::Image("Meta.WitAi.dll"));
				}
				
				
				
			};
		}
	}
}
