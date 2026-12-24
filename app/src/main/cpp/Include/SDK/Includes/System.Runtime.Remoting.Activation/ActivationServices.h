#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Activation {
				class ActivationServices : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Activation", "ActivationServices", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Runtime.Remoting.Activation.IActivator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T _constructionActivator() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_constructionActivator");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Activation.IActivator */
					static void set__constructionActivator(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_constructionActivator");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Runtime.Remoting.Activation.IActivator */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_ConstructionActivator() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConstructionActivator", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T Activate(BNM::IL2CPP::Il2CppObject* proxy, BNM::IL2CPP::Il2CppObject* ctorCall) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 2);
						return __bnm__method__(proxy, ctorCall);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T RemoteActivate(BNM::IL2CPP::Il2CppObject* ctorCall) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoteActivate", 1);
						return __bnm__method__(ctorCall);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.ConstructionCall */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateConstructionCall(BNM::MonoType* type, BNM::Structures::Mono::String* activationUrl, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* activationAttributes) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateConstructionCall", 3);
						return __bnm__method__(type, activationUrl, activationAttributes);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateInstanceFromMessage(BNM::IL2CPP::Il2CppObject* ctorCall) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstanceFromMessage", 1);
						return __bnm__method__(ctorCall);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateProxyForType(BNM::MonoType* type) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateProxyForType", 1);
						return __bnm__method__(type);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T AllocateUninitializedClassInstance(BNM::MonoType* type) {
						static auto __bnm__method__ = (T(*)(BNM::MonoType*))BNM::GetExternMethod("System.Runtime.Remoting.Activation::ActivationServices::AllocateUninitializedClassInstance");
						return (T)__bnm__method__(type);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T EnableProxyActivation(BNM::MonoType* type, bool enable) {
						static auto __bnm__method__ = (T(*)(BNM::MonoType*, bool))BNM::GetExternMethod("System.Runtime.Remoting.Activation::ActivationServices::EnableProxyActivation");
						return (T)__bnm__method__(type, enable);
					}
					
				};
			}
		}
	}
}
