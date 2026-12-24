#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class StyleVariableResolver : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StyleVariableResolver", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T kMaxResolves() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kMaxResolves");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_kMaxResolves(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kMaxResolves");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.StyleSyntaxParser */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_SyntaxParser() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_SyntaxParser");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleSheets.Syntax.StyleSyntaxParser */
			static void set_s_SyntaxParser(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_SyntaxParser");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyValueMatcher */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Matcher() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Matcher");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyValueMatcher */
			void set_m_Matcher(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Matcher");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.StylePropertyValue> */
			template <typename T = void* /*GENERICTYPE*/> T m_ResolvedValues() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ResolvedValues");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.StylePropertyValue> */
			void set_m_ResolvedValues(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ResolvedValues");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Stack`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T m_ResolvedVarStack() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ResolvedVarStack");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Stack`1<System.String> */
			void set_m_ResolvedVarStack(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ResolvedVarStack");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleProperty */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Property() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Property");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleProperty */
			void set_m_Property(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Property");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Stack`1<UnityEngine.UIElements.StyleVariableResolver/ResolveContext> */
			template <typename T = void* /*GENERICTYPE*/> T m_ContextStack() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ContextStack");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Stack`1<UnityEngine.UIElements.StyleVariableResolver/ResolveContext> */
			void set_m_ContextStack(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ContextStack");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleVariableResolver/ResolveContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CurrentContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleVariableResolver/ResolveContext */
			void set_m_CurrentContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CurrentContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleVariableContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $variableContext$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$variableContext$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleVariableContext */
			void set_$variableContext$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$variableContext$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.StyleSheet */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_currentSheet() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentSheet", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleValueHandle[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_currentHandles() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentHandles", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.StylePropertyValue> */
			template <typename T = void* /*GENERICTYPE*/> T get_resolvedValues() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_resolvedValues", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleVariableContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_variableContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_variableContext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_variableContext(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_variableContext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Init(BNM::IL2CPP::Il2CppObject* property, BNM::IL2CPP::Il2CppObject* sheet, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* handles) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](property, sheet, handles);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PushContext(BNM::IL2CPP::Il2CppObject* sheet, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* handles) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PushContext", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sheet, handles);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PopContext() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopContext", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddValue(BNM::IL2CPP::Il2CppObject* handle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddValue", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ResolveVarFunction(BNM::IL2CPP::Il2CppObject* index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveVarFunction", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleVariableResolver/Result */
			template <typename T = int> T ResolveVarFunction_1(BNM::IL2CPP::Il2CppObject* index, int argc, BNM::Structures::Mono::String* varName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveVarFunction", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, argc, varName);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ValidateResolvedValues() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateResolvedValues", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleVariableResolver/Result */
			template <typename T = int> T ResolveVariable(BNM::Structures::Mono::String* variableName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveVariable", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](variableName);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleVariableResolver/Result */
			template <typename T = int> T ResolveFallback(BNM::IL2CPP::Il2CppObject* index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveFallback", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ParseVarFunction(BNM::IL2CPP::Il2CppObject* sheet, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* handles, BNM::IL2CPP::Il2CppObject* index, BNM::IL2CPP::Il2CppObject** argCount, BNM::IL2CPP::Il2CppObject** variableName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ParseVarFunction", 5);
				return __bnm__method__(sheet, handles, index, argCount, variableName);
			}
			
		};
	}
}
