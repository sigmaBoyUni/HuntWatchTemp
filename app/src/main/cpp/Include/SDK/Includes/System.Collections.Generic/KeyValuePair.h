#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Generic {
			class KeyValuePair

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Generic", "KeyValuePair", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T PairToString(BNM::IL2CPP::Il2CppObject* key, BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PairToString", 2);
					return __bnm__method__(key, $value);
				}
				
			};
		}
	}
}
