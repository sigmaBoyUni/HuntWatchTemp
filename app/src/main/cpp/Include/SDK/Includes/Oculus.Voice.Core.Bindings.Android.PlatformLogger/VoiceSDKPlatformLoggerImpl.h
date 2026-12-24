#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Core {
			namespace Bindings {
				namespace Android {
					namespace PlatformLogger {
						class VoiceSDKPlatformLoggerImpl : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("Oculus.Voice.Core.Bindings.Android.PlatformLogger", "VoiceSDKPlatformLoggerImpl", BNM::Image("AssistantCoreSDKRuntime.dll"));
							}
							
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T $IsUsingPlatformIntegration$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$IsUsingPlatformIntegration$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_$IsUsingPlatformIntegration$(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$IsUsingPlatformIntegration$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.String */
							template <typename T = BNM::Structures::Mono::String*> T $WitApplication$() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$WitApplication$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.String */
							void set_$WitApplication$(BNM::Structures::Mono::String* value) {
								static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$WitApplication$");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: Oculus.Voice.Core.Bindings.Android.PlatformLogger.VoiceSDKConsoleLoggerImpl */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T consoleLoggerImpl() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("consoleLoggerImpl");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: Oculus.Voice.Core.Bindings.Android.PlatformLogger.VoiceSDKConsoleLoggerImpl */
							void set_consoleLoggerImpl(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("consoleLoggerImpl");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T loggedFirstTranscriptionTime() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("loggedFirstTranscriptionTime");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: System.Boolean */
							void set_loggedFirstTranscriptionTime(bool value) {
								static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("loggedFirstTranscriptionTime");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_IsUsingPlatformIntegration() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsUsingPlatformIntegration", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_IsUsingPlatformIntegration(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsUsingPlatformIntegration", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.String */
							template <typename T = BNM::Structures::Mono::String*> T get_WitApplication() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_WitApplication", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_WitApplication(BNM::Structures::Mono::String* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WitApplication", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T get_ShouldLogToConsole() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldLogToConsole", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_ShouldLogToConsole(bool $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ShouldLogToConsole", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
							/* @brief Orig Type: System.Void */
							template <typename T = void> T LogInteractionStart(BNM::Structures::Mono::String* requestId, BNM::Structures::Mono::String* witApi) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogInteractionStart", 2);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestId, witApi);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T LogInteractionEndSuccess() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogInteractionEndSuccess", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T LogInteractionEndFailure(BNM::Structures::Mono::String* errorMessage) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogInteractionEndFailure", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](errorMessage);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T LogInteractionPoint(BNM::Structures::Mono::String* interactionPoint) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogInteractionPoint", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactionPoint);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T LogAnnotation(BNM::Structures::Mono::String* annotationKey, BNM::Structures::Mono::String* annotationValue) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogAnnotation", 2);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](annotationKey, annotationValue);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T LogFirstTranscriptionTime() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogFirstTranscriptionTime", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							
						};
					}
				}
			}
		}
	}
}
