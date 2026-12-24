#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Security {
		namespace Principal {
			class IIdentity
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Security.Principal", "IIdentity", BNM::Image("mscorlib.dll"));
				}
				
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Name() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_AuthenticationType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AuthenticationType", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
