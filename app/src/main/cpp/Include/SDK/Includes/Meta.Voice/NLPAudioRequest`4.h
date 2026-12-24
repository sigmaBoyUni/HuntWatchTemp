#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class NLPAudioRequest$4 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "NLPAudioRequest`4", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isFinalized() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isFinalized");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isFinalized(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isFinalized");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Meta.WitAi.Json.WitResponseNode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ResponseData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ResponseData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnInit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnInit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandlePartialNlpResponse(BNM::IL2CPP::Il2CppObject* responseData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandlePartialNlpResponse", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ApplyResultResponseData(BNM::IL2CPP::Il2CppObject* newData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyResultResponseData", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPartialResponse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPartialResponse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T HandleFinalNlpResponse(BNM::IL2CPP::Il2CppObject* responseData, BNM::Structures::Mono::String* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleFinalNlpResponse", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](responseData, error);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnFullResponse() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFullResponse", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CompleteEarly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompleteEarly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
