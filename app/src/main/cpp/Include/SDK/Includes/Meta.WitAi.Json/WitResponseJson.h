#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Json {
			class WitResponseJson

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Json", "WitResponseJson", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				
				/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T Parse(BNM::Structures::Mono::String* aJSON) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 1);
					return __bnm__method__(aJSON);
				}
				
			};
		}
	}
}
