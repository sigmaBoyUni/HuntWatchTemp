#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class TextEditorEngine : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TextEditorEngine", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.TextEditorEngine/OnDetectFocusChangeFunction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_DetectFocusChangeFunction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DetectFocusChangeFunction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.TextEditorEngine/OnDetectFocusChangeFunction */
			void set_m_DetectFocusChangeFunction(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_DetectFocusChangeFunction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.TextEditorEngine/OnIndexChangeFunction */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_IndexChangeFunction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IndexChangeFunction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.TextEditorEngine/OnIndexChangeFunction */
			void set_m_IndexChangeFunction(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_IndexChangeFunction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Rect */
			template <typename T = BNM::Structures::Unity::Rect> T get_localPosition() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_localPosition", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDetectFocusChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDetectFocusChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCursorIndexChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCursorIndexChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnSelectIndexChange() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectIndexChange", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
