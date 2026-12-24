#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Core {
			namespace Bindings {
				namespace Android {
					class BaseAndroidConnectionImpl$1 : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("Oculus.Voice.Core.Bindings.Android", "BaseAndroidConnectionImpl`1", BNM::Image("AssistantCoreSDKRuntime.dll"));
						}
						
						/* @brief Orig Type: System.String */
						template <typename T = BNM::Structures::Mono::String*> T fragmentClassName() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fragmentClassName");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.String */
						void set_fragmentClassName(BNM::Structures::Mono::String* value) {
							static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("fragmentClassName");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: T */
						template <typename T = void*> T service() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("service");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: T */
						void set_service(void* value) {
							static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("service");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: Oculus.Voice.Core.Bindings.Android.AndroidServiceConnection */
						template <typename T = BNM::IL2CPP::Il2CppObject*> T serviceConnection() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serviceConnection");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: Oculus.Voice.Core.Bindings.Android.AndroidServiceConnection */
						void set_serviceConnection(BNM::IL2CPP::Il2CppObject* value) {
							static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("serviceConnection");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_IsConnected() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsConnected", 0);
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
						
					};
				}
			}
		}
	}
}
