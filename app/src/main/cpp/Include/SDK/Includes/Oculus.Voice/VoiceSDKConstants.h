#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		class VoiceSDKConstants

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Voice", "VoiceSDKConstants", BNM::Image("VoiceSDK.Runtime.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T _isInitialized() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isInitialized");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set__isInitialized(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isInitialized");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T _sdkVersion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sdkVersion");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set__sdkVersion(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_sdkVersion");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T _userAgentPrefix() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_userAgentPrefix");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set__userAgentPrefix(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_userAgentPrefix");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Init() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_SdkVersion() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SdkVersion", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnCustomUserAgent(BNM::IL2CPP::Il2CppObject* sb) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCustomUserAgent", 1);
				return __bnm__method__(sb);
			}
			
		};
	}
}
