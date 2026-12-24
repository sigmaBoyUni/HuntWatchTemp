#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		class TouchInputModule : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "TouchInputModule", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_LastMousePosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastMousePosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_LastMousePosition(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_LastMousePosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T m_MousePosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MousePosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector2 */
			void set_m_MousePosition(BNM::Structures::Unity::Vector2 value) {
				static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("m_MousePosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.PointerEventData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_InputPointerEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InputPointerEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.PointerEventData */
			void set_m_InputPointerEvent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_InputPointerEvent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_ForceModuleActive() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ForceModuleActive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_ForceModuleActive(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ForceModuleActive");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_allowActivationOnStandalone() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowActivationOnStandalone", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_allowActivationOnStandalone(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowActivationOnStandalone", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_forceModuleActive() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_forceModuleActive", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_forceModuleActive(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_forceModuleActive", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateModule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateModule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsModuleSupported() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsModuleSupported", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldActivateModule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldActivateModule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T UseFakeInput() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UseFakeInput", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Process() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FakeTouches() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FakeTouches", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessTouchEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTouchEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessTouchPress(BNM::IL2CPP::Il2CppObject* pointerEvent, bool pressed, bool released) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessTouchPress", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerEvent, pressed, released);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeactivateModule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateModule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToString() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
