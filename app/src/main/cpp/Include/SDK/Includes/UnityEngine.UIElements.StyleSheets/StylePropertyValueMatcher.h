#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			class StylePropertyValueMatcher : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "StylePropertyValueMatcher", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.StylePropertyValue> */
				template <typename T = void* /*GENERICTYPE*/> T m_Values() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Values");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.StylePropertyValue> */
				void set_m_Values(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Values");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyValue */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_current() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_current", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_valueCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_valueCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isCurrentVariable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isCurrentVariable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isCurrentComma() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isCurrentComma", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.MatchResult */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T Match(BNM::IL2CPP::Il2CppObject* exp, void* /*GENERICTYPE*/ values) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Match", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exp, values);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchKeyword(BNM::Structures::Mono::String* keyword) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchKeyword", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](keyword);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchNumber() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchNumber", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchInteger() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchInteger", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchLength() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchLength", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchPercentage() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchPercentage", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchColor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchColor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchResource() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchResource", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchUrl() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchUrl", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchTime() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchTime", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchCustomIdent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchCustomIdent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchAngle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchAngle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
