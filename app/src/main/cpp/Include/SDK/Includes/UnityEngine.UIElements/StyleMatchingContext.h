#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class StyleMatchingContext : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "StyleMatchingContext", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheet> */
			template <typename T = void* /*GENERICTYPE*/> T m_StyleSheetStack() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StyleSheetStack");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.UIElements.StyleSheet> */
			void set_m_StyleSheetStack(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_StyleSheetStack");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleVariableContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T variableContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("variableContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.StyleVariableContext */
			void set_variableContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("variableContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T currentElement() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_currentElement(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentElement");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action`2<UnityEngine.UIElements.VisualElement,UnityEngine.UIElements.StyleSheets.MatchResultInfo> */
			template <typename T = void* /*GENERICTYPE*/> T processResult() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("processResult");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`2<UnityEngine.UIElements.VisualElement,UnityEngine.UIElements.StyleSheets.MatchResultInfo> */
			void set_processResult(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("processResult");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_styleSheetCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_styleSheetCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddStyleSheet(BNM::IL2CPP::Il2CppObject* sheet) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddStyleSheet", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sheet);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveStyleSheetRange(int index, int count) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveStyleSheetRange", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index, count);
			}
			/* @brief Orig Type: UnityEngine.UIElements.StyleSheet */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetStyleSheetAt(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetStyleSheetAt", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			
		};
	}
}
