#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace CallbackHandlers {
			class OutOfScopeUtteranceHandler : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.CallbackHandlers", "OutOfScopeUtteranceHandler", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T confidenceThreshold() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("confidenceThreshold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_confidenceThreshold(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("confidenceThreshold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Utilities.StringEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T onOutOfDomain() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onOutOfDomain");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Utilities.StringEvent */
				void set_onOutOfDomain(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onOutOfDomain");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T OnValidateResponse(BNM::IL2CPP::Il2CppObject* response, bool isEarlyResponse) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidateResponse", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response, isEarlyResponse);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnResponseInvalid(BNM::IL2CPP::Il2CppObject* response, BNM::Structures::Mono::String* error) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnResponseInvalid", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response, error);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnResponseSuccess(BNM::IL2CPP::Il2CppObject* response) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnResponseSuccess", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
				}
				
			};
		}
	}
}
