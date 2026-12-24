#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class Core : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "Core", BNM::Image("Oculus.Platform.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsPlatformInitialized() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsPlatformInitialized");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_IsPlatformInitialized(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsPlatformInitialized");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T LogMessages() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LogMessages");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_LogMessages(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("LogMessages");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T PlatformUninitializedError() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlatformUninitializedError");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			static void set_PlatformUninitializedError(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("PlatformUninitializedError");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsInitialized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsInitialized", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ForceInitialized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceInitialized", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T getAppID(BNM::Structures::Mono::String* appId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getAppID", 1);
				return __bnm__method__(appId);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.PlatformInitialize> */
			template <typename T = void* /*GENERICTYPE*/> static T AsyncInitialize(BNM::Structures::Mono::String* appId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsyncInitialize", 1);
				return __bnm__method__(appId);
			}
			/* @brief Orig Type: Oculus.Platform.Request`1<Oculus.Platform.Models.PlatformInitialize> */
			template <typename T = void* /*GENERICTYPE*/> static T AsyncInitialize_1(BNM::Structures::Mono::String* accessToken, void* /*GENERICTYPE*/ initConfigOptions, BNM::Structures::Mono::String* appId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsyncInitialize", 3);
				return __bnm__method__(accessToken, initConfigOptions, appId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Initialize(BNM::Structures::Mono::String* appId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 1);
				return __bnm__method__(appId);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T GetAppIDFromConfig() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAppIDFromConfig", 0);
				return __bnm__method__();
			}
			
		};
	}
}
