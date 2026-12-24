#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Voice {
		namespace Core {
			namespace Bindings {
				namespace Android {
					namespace PlatformLogger {
						class VoiceSDKLoggerBinding : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("Oculus.Voice.Core.Bindings.Android.PlatformLogger", "VoiceSDKLoggerBinding", BNM::Image("AssistantCoreSDKRuntime.dll"));
							}
							
							
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Connect() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T LogInteractionStart(BNM::Structures::Mono::String* requestId, BNM::Structures::Mono::String* startTime) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogInteractionStart", 2);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestId, startTime);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T LogInteractionEndSuccess(BNM::Structures::Mono::String* endTime) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogInteractionEndSuccess", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](endTime);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T LogInteractionEndFailure(BNM::Structures::Mono::String* endTime, BNM::Structures::Mono::String* errorMessage) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogInteractionEndFailure", 2);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](endTime, errorMessage);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T LogInteractionPoint(BNM::Structures::Mono::String* interactionPoint, BNM::Structures::Mono::String* time) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogInteractionPoint", 2);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactionPoint, time);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T LogAnnotation(BNM::Structures::Mono::String* annotationKey, BNM::Structures::Mono::String* annotationValue) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogAnnotation", 2);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](annotationKey, annotationValue);
							}
							
						};
					}
				}
			}
		}
	}
}
