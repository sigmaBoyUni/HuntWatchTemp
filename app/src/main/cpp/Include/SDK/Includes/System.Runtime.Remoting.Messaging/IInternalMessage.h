#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class IInternalMessage
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "IInternalMessage", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Runtime.Remoting.Identity */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TargetIdentity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TargetIdentity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_TargetIdentity(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TargetIdentity", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_Uri() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Uri", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Uri(BNM::Structures::Mono::String* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Uri", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					
				};
			}
		}
	}
}
