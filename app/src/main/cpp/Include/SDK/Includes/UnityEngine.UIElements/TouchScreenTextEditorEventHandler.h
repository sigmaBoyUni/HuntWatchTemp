#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class TouchScreenTextEditorEventHandler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "TouchScreenTextEditorEventHandler", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.IVisualElementScheduledItem */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TouchKeyboardPoller() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TouchKeyboardPoller");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IVisualElementScheduledItem */
			void set_m_TouchKeyboardPoller(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TouchKeyboardPoller");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.VisualElement */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LastPointerDownTarget() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastPointerDownTarget");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.VisualElement */
			void set_m_LastPointerDownTarget(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LastPointerDownTarget");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.TouchScreenKeyboard */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_KeyboardOnScreen() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_KeyboardOnScreen");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.TouchScreenKeyboard */
			static void set_s_KeyboardOnScreen(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_KeyboardOnScreen");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PollTouchScreenKeyboard() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PollTouchScreenKeyboard", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DoPollTouchScreenKeyboard() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoPollTouchScreenKeyboard", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteDefaultActionAtTarget(BNM::IL2CPP::Il2CppObject* evt) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteDefaultActionAtTarget", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](evt);
			}
			
		};
	}
}
