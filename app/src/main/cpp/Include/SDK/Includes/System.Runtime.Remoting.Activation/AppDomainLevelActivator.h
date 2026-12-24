#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Activation {
				class AppDomainLevelActivator : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Activation", "AppDomainLevelActivator", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T _activationUrl() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_activationUrl");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					void set__activationUrl(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_activationUrl");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Activation.IActivator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _next() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_next");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Activation.IActivator */
					void set__next(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_next");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Runtime.Remoting.Activation.IActivator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_NextActivator() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NextActivator", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Activation.IConstructionReturnMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate(BNM::IL2CPP::Il2CppObject* ctorCall) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctorCall);
					}
					
				};
			}
		}
	}
}
