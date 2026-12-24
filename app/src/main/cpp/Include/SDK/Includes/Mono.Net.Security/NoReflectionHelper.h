#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Net {
		namespace Security {
			class NoReflectionHelper

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Net.Security", "NoReflectionHelper", BNM::Image("System.dll"));
				}
				
				
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetProvider() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProvider", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
