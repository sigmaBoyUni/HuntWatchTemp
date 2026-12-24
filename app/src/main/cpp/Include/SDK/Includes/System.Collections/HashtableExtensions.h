#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		class HashtableExtensions

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Collections", "HashtableExtensions", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T TryGetValue(BNM::IL2CPP::Il2CppObject* table, BNM::IL2CPP::Il2CppObject* key, void** $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetValue", 3);
				return __bnm__method__(table, key, $value);
			}
			
		};
	}
}
