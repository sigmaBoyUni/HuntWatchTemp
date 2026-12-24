#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace CallbackHandlers {
			class WitResponseMatcher : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.CallbackHandlers", "WitResponseMatcher", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: Meta.WitAi.CallbackHandlers.ValuePathMatcher[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T valueMatchers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("valueMatchers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.CallbackHandlers.ValuePathMatcher[] */
				void set_valueMatchers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("valueMatchers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.CallbackHandlers.FormattedValueEvents[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T formattedValueEvents() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("formattedValueEvents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.CallbackHandlers.FormattedValueEvents[] */
				void set_formattedValueEvents(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("formattedValueEvents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.CallbackHandlers.MultiValueEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T onMultiValueEvent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onMultiValueEvent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.CallbackHandlers.MultiValueEvent */
				void set_onMultiValueEvent(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onMultiValueEvent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Utilities.StringEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T onDidNotMatch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onDidNotMatch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Utilities.StringEvent */
				void set_onDidNotMatch(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onDidNotMatch");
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
				/* @brief Orig Type: System.Text.RegularExpressions.Regex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T valueRegex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("valueRegex");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.Regex */
				static void set_valueRegex(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("valueRegex");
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ValueMatches(BNM::IL2CPP::Il2CppObject* response) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValueMatches", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ValueMatches_1(BNM::IL2CPP::Il2CppObject* response, BNM::IL2CPP::Il2CppObject* matcher) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValueMatches", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response, matcher);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CompareDouble(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* matcher) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareDouble", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, matcher);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CompareFloat(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* matcher) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareFloat", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, matcher);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CompareInt(BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* matcher) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareInt", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value, matcher);
				}
				
			};
		}
	}
}
