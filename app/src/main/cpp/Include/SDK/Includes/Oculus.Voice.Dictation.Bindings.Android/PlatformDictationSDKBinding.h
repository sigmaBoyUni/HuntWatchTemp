#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Dictation {
			namespace Bindings {
				namespace Android {
					class PlatformDictationSDKBinding : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("Oculus.Voice.Dictation.Bindings.Android", "PlatformDictationSDKBinding", BNM::Image("VoiceSDK.Dictation.Runtime.dll"));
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
						template <typename T = bool> T get_IsSupported() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSupported", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T StartDictation(BNM::IL2CPP::Il2CppObject* configuration) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartDictation", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](configuration);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T StopDictation() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopDictation", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T SetListener(BNM::IL2CPP::Il2CppObject* listenerBinding) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetListener", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](listenerBinding);
						}
						
					};
				}
			}
		}
	}
}
