#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class VisualTreeStyleUpdaterTraversal : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "VisualTreeStyleUpdaterTraversal", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.StyleVariableContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ProcessVarContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ProcessVarContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleVariableContext */
			void set_m_ProcessVarContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ProcessVarContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> T m_UpdateList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UpdateList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.VisualElement> */
			void set_m_UpdateList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_UpdateList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.VisualElement> */
			template <typename T = void* /*GENERICTYPE*/> T m_ParentList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ParentList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.UIElements.VisualElement> */
			void set_m_ParentList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ParentList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.SelectorMatchRecord> */
			template <typename T = void* /*GENERICTYPE*/> T m_TempMatchResults() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TempMatchResults");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.SelectorMatchRecord> */
			void set_m_TempMatchResults(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_TempMatchResults");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T $currentPixelsPerPoint$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$currentPixelsPerPoint$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_$currentPixelsPerPoint$(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("$currentPixelsPerPoint$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleMatchingContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StyleMatchingContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StyleMatchingContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleMatchingContext */
			void set_m_StyleMatchingContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StyleMatchingContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyReader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_StylePropertyReader() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StylePropertyReader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleSheets.StylePropertyReader */
			void set_m_StylePropertyReader(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_StylePropertyReader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.StylePropertyId> */
			template <typename T = void* /*GENERICTYPE*/> T m_AnimatedProperties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AnimatedProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheets.StylePropertyId> */
			void set_m_AnimatedProperties(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_AnimatedProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_currentPixelsPerPoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentPixelsPerPoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_currentPixelsPerPoint(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_currentPixelsPerPoint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PrepareTraversal(float pixelsPerPoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PrepareTraversal", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pixelsPerPoint);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddChangedElement(BNM::IL2CPP::Il2CppObject* ve, int versionChangeType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddChangedElement", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve, versionChangeType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Clear() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PropagateToChildren(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PropagateToChildren", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PropagateToParents(BNM::IL2CPP::Il2CppObject* ve) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PropagateToParents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ve);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T OnProcessMatchResult(BNM::IL2CPP::Il2CppObject* current, BNM::IL2CPP::Il2CppObject* info) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnProcessMatchResult", 2);
				return __bnm__method__(current, info);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T TraverseRecursive(BNM::IL2CPP::Il2CppObject* element, int depth) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TraverseRecursive", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element, depth);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessTransitions(BNM::IL2CPP::Il2CppObject* element, BNM::IL2CPP::Il2CppObject* oldStyle, BNM::IL2CPP::Il2CppObject* newStyle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTransitions", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element, oldStyle, newStyle);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ForceUpdateTransitions(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ForceUpdateTransitions", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CancelAnimationsWithNoTransitionProperty(BNM::IL2CPP::Il2CppObject* element, BNM::IL2CPP::Il2CppObject* newStyle) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelAnimationsWithNoTransitionProperty", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element, newStyle);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldSkipElement(BNM::IL2CPP::Il2CppObject* element) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldSkipElement", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element);
			}
			/* @brief Orig Type: UnityEngine.UIElements.ComputedStyle */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ProcessMatchedRules(BNM::IL2CPP::Il2CppObject* element, void* /*GENERICTYPE*/ matchingSelectors) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMatchedRules", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](element, matchingSelectors);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessMatchedVariables(BNM::IL2CPP::Il2CppObject* sheet, BNM::IL2CPP::Il2CppObject* rule) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMatchedVariables", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sheet, rule);
			}
			
		};
	}
}
