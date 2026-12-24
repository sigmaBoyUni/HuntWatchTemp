#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class PlatformSettings : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "PlatformSettings", BNM::Image("Oculus.Platform.dll"));
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ovrAppID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ovrAppID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_ovrAppID(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ovrAppID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ovrMobileAppID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ovrMobileAppID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_ovrMobileAppID(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("ovrMobileAppID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ovrUseStandalonePlatform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ovrUseStandalonePlatform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ovrUseStandalonePlatform(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ovrUseStandalonePlatform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Platform.PlatformSettings */
			template <typename T = Oculus::Platform::PlatformSettings*> static T instance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Platform.PlatformSettings */
			static void set_instance(Oculus::Platform::PlatformSettings* value) {
				static BNM::Field<Oculus::Platform::PlatformSettings*> __bnm__field__ = StaticClass().GetField("instance");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_AppID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AppID", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_AppID(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AppID", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_MobileAppID() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MobileAppID", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_MobileAppID(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MobileAppID", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_UseStandalonePlatform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UseStandalonePlatform", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_UseStandalonePlatform(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UseStandalonePlatform", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: Oculus.Platform.PlatformSettings */
			template <typename T = Oculus::Platform::PlatformSettings*> static T get_Instance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_Instance(Oculus::Platform::PlatformSettings* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Instance", 1);
				return __bnm__method__($value);
			}
			
		};
	}
}
