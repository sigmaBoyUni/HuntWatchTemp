#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Core {
			namespace Bindings {
				namespace Android {
					class AndroidServiceConnection : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("Oculus.Voice.Core.Bindings.Android", "AndroidServiceConnection", BNM::Image("AssistantCoreSDKRuntime.dll"));
						}
						
						/* @brief Orig Type: UnityEngine.AndroidJavaObject */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T mAssistantServiceConnection() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mAssistantServiceConnection");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.AndroidJavaObject */
						void set_mAssistantServiceConnection(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mAssistantServiceConnection");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T serviceFragmentClass() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serviceFragmentClass");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_serviceFragmentClass(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("serviceFragmentClass");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T serviceGetter() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serviceGetter");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_serviceGetter(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("serviceGetter");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_IsConnected() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsConnected", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: UnityEngine.AndroidJavaObject */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AssistantServiceConnection() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AssistantServiceConnection", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Connect(BNM::Structures::Mono::String* version) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](version);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Disconnect() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disconnect", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: UnityEngine.AndroidJavaObject */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T GetService() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetService", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						
					};
				}
			}
		}
	}
}
