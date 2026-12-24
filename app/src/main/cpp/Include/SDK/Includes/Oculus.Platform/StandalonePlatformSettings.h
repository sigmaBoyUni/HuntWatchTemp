#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class StandalonePlatformSettings : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "StandalonePlatformSettings", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_OculusPlatformTestUserEmail() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OculusPlatformTestUserEmail", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_OculusPlatformTestUserEmail(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OculusPlatformTestUserEmail", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_OculusPlatformTestUserPassword() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OculusPlatformTestUserPassword", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_OculusPlatformTestUserPassword(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OculusPlatformTestUserPassword", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_OculusPlatformTestUserAccessToken() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OculusPlatformTestUserAccessToken", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_OculusPlatformTestUserAccessToken(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_OculusPlatformTestUserAccessToken", 1);
				return __bnm__method__($value);
			}
			
		};
	}
}
