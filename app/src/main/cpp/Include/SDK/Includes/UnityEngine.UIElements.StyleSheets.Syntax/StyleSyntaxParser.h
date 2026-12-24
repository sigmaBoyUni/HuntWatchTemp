#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		namespace StyleSheets {
			namespace Syntax {
				class StyleSyntaxParser : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.UIElements.StyleSheets.Syntax", "StyleSyntaxParser", BNM::Image("UnityEngine.UIElementsModule.dll"));
					}
					
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.Syntax.Expression> */
					template <typename T = void* /*GENERICTYPE*/> T m_ProcessExpressionList() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ProcessExpressionList");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.Syntax.Expression> */
					void set_m_ProcessExpressionList(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ProcessExpressionList");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Stack`1<UnityEngine.UIElements.StyleSheets.Syntax.Expression> */
					template <typename T = void* /*GENERICTYPE*/> T m_ExpressionStack() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ExpressionStack");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Stack`1<UnityEngine.UIElements.StyleSheets.Syntax.Expression> */
					void set_m_ExpressionStack(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ExpressionStack");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Stack`1<UnityEngine.UIElements.StyleSheets.Syntax.ExpressionCombinator> */
					template <typename T = void* /*GENERICTYPE*/> T m_CombinatorStack() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CombinatorStack");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Stack`1<UnityEngine.UIElements.StyleSheets.Syntax.ExpressionCombinator> */
					void set_m_CombinatorStack(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CombinatorStack");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.UIElements.StyleSheets.Syntax.Expression> */
					template <typename T = void* /*GENERICTYPE*/> T m_ParsedExpressionCache() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ParsedExpressionCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,UnityEngine.UIElements.StyleSheets.Syntax.Expression> */
					void set_m_ParsedExpressionCache(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ParsedExpressionCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.Expression */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Parse(BNM::Structures::Mono::String* syntax) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Parse", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](syntax);
					}
					/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.Expression */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T ParseExpression(BNM::IL2CPP::Il2CppObject* tokenizer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseExpression", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tokenizer);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessCombinatorStack() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessCombinatorStack", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.Expression */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T ParseTerm(BNM::IL2CPP::Il2CppObject* tokenizer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseTerm", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tokenizer);
					}
					/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.ExpressionCombinator */
					template <typename T = int> T ParseCombinatorType(BNM::IL2CPP::Il2CppObject* tokenizer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseCombinatorType", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tokenizer);
					}
					/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.Expression */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T ParseGroup(BNM::IL2CPP::Il2CppObject* tokenizer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseGroup", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tokenizer);
					}
					/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.Expression */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T ParseDataType(BNM::IL2CPP::Il2CppObject* tokenizer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseDataType", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tokenizer);
					}
					/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.Expression */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T ParseNonTerminalValue(BNM::Structures::Mono::String* syntax) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseNonTerminalValue", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](syntax);
					}
					/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.Expression */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T ParseProperty(BNM::IL2CPP::Il2CppObject* tokenizer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseProperty", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tokenizer);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ParseMultiplier(BNM::IL2CPP::Il2CppObject* tokenizer, BNM::IL2CPP::Il2CppObject* multiplier) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseMultiplier", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tokenizer, multiplier);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ParseRanges(BNM::IL2CPP::Il2CppObject* tokenizer, BNM::IL2CPP::Il2CppObject** min, BNM::IL2CPP::Il2CppObject** max) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseRanges", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tokenizer, min, max);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T EatSpace(BNM::IL2CPP::Il2CppObject* tokenizer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EatSpace", 1);
						return __bnm__method__(tokenizer);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsExpressionEnd(BNM::IL2CPP::Il2CppObject* token) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsExpressionEnd", 1);
						return __bnm__method__(token);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsCombinator(BNM::IL2CPP::Il2CppObject* token) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCombinator", 1);
						return __bnm__method__(token);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsMultiplier(BNM::IL2CPP::Il2CppObject* token) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMultiplier", 1);
						return __bnm__method__(token);
					}
					
				};
			}
		}
	}
}
