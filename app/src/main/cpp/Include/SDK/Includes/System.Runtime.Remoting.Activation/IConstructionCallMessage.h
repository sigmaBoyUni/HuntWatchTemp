#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Activation {
				class IConstructionCallMessage
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Activation", "IConstructionCallMessage", BNM::Image("mscorlib.dll"));
					}
					
					
					/* @brief Orig Type: System.Type */
					template <typename T = BNM::MonoType*> T get_ActivationType() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActivationType", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_ActivationTypeName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ActivationTypeName", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Activation.IActivator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Activator() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Activator", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Activator(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Activator", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_CallSiteActivationAttributes() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CallSiteActivationAttributes", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.IList */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ContextProperties() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ContextProperties", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
