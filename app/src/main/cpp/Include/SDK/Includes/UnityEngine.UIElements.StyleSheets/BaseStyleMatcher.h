#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			class BaseStyleMatcher : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.UIElements.StyleSheets", "BaseStyleMatcher", BNM::Image("UnityEngine.UIElementsModule.dll"));
				}
				
				/* @brief Orig Type: System.Text.RegularExpressions.Regex */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_CustomIdentRegex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CustomIdentRegex");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Text.RegularExpressions.Regex */
				static void set_s_CustomIdentRegex(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_CustomIdentRegex");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Stack`1<UnityEngine.UIElements.StyleSheets.BaseStyleMatcher/MatchContext> */
				template <typename T = void* /*GENERICTYPE*/> T m_ContextStack() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ContextStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Stack`1<UnityEngine.UIElements.StyleSheets.BaseStyleMatcher/MatchContext> */
				void set_m_ContextStack(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ContextStack");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.BaseStyleMatcher/MatchContext */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentContext() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentContext");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.UIElements.StyleSheets.BaseStyleMatcher/MatchContext */
				void set_m_CurrentContext(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentContext");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				template <typename T = bool> T MatchAngle() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchAngle", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchCustomIdent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchCustomIdent", 0);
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_hasCurrent() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hasCurrent", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_currentIndex() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentIndex", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_currentIndex(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_currentIndex", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_matchedVariableCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_matchedVariableCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_matchedVariableCount(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_matchedVariableCount", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Initialize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MoveNext() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveNext", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SaveContext() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SaveContext", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RestoreContext() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RestoreContext", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DropContext() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DropContext", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Match(BNM::IL2CPP::Il2CppObject* exp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Match", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exp);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchExpression(BNM::IL2CPP::Il2CppObject* exp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchExpression", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exp);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchExpressionWithMultiplier(BNM::IL2CPP::Il2CppObject* exp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchExpressionWithMultiplier", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exp);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchGroup(BNM::IL2CPP::Il2CppObject* exp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchGroup", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exp);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchCombinator(BNM::IL2CPP::Il2CppObject* exp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchCombinator", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exp);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchOr(BNM::IL2CPP::Il2CppObject* exp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchOr", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exp);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchOrOr(BNM::IL2CPP::Il2CppObject* exp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchOrOr", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exp);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchAndAnd(BNM::IL2CPP::Il2CppObject* exp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchAndAnd", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exp);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T MatchMany(BNM::IL2CPP::Il2CppObject* exp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchMany", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exp);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T MatchManyByOrder(BNM::IL2CPP::Il2CppObject* exp, void* /*POINTER*/ matchOrder) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchManyByOrder", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exp, matchOrder);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchJuxtaposition(BNM::IL2CPP::Il2CppObject* exp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchJuxtaposition", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exp);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MatchDataType(BNM::IL2CPP::Il2CppObject* exp) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchDataType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](exp);
				}
				
			};
		}
	}
}
