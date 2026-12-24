#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class IVoiceActivationHandler
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "IVoiceActivationHandler", BNM::Image("Meta.WitAi.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Active() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Active", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate(BNM::Structures::Mono::String* text, BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text, requestOptions, requestEvents);
			}
			/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Activate_1(BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestOptions, requestEvents);
			}
			/* @brief Orig Type: Meta.WitAi.Requests.VoiceServiceRequest */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ActivateImmediately(BNM::IL2CPP::Il2CppObject* requestOptions, BNM::IL2CPP::Il2CppObject* requestEvents) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateImmediately", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requestOptions, requestEvents);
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
			template <typename T = void> T DeactivateAndAbortRequest_1(BNM::IL2CPP::Il2CppObject* request) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateAndAbortRequest", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](request);
			}
			
		};
	}
}
