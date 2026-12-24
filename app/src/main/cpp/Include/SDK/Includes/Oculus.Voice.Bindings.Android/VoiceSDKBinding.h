#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Bindings {
			namespace Android {
				class VoiceSDKBinding : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Voice.Bindings.Android", "VoiceSDKBinding", BNM::Image("VoiceSDK.Runtime.dll"));
					}
					
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_Active() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_IsRequestActive() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsRequestActive", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_MicActive() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MicActive", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_PlatformSupportsWit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PlatformSupportsWit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Activate(BNM::Structures::Mono::String* text, BNM::IL2CPP::Il2CppObject* options) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, options);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Activate_1(BNM::IL2CPP::Il2CppObject* options) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](options);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ActivateImmediately(BNM::IL2CPP::Il2CppObject* options) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateImmediately", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](options);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Deactivate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deactivate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T DeactivateAndAbortRequest() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateAndAbortRequest", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetRuntimeConfiguration(BNM::IL2CPP::Il2CppObject* configuration) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRuntimeConfiguration", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](configuration);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetListener(BNM::IL2CPP::Il2CppObject* listener) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetListener", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](listener);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Connect() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
