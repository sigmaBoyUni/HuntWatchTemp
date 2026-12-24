#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace CallbackHandlers {
			class WitUtteranceMatcher : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.CallbackHandlers", "WitUtteranceMatcher", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T searchText() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("searchText");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_searchText(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("searchText");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T exactMatch() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("exactMatch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_exactMatch(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("exactMatch");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T useRegex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useRegex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_useRegex(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useRegex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Utilities.StringEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T onUtteranceMatched() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onUtteranceMatched");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Utilities.StringEvent */
				void set_onUtteranceMatched(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onUtteranceMatched");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Text.RegularExpressions.Regex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T regex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("regex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.Regex */
				void set_regex(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("regex");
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsMatch(BNM::Structures::Mono::String* text) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMatch", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
				}
				
			};
		}
	}
}
