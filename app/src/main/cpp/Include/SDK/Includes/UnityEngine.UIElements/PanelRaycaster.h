#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class PanelRaycaster : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "PanelRaycaster", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.BaseRuntimePanel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Panel() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Panel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.BaseRuntimePanel */
			void set_m_Panel(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Panel");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.IPanel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_panel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_panel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_panel(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_panel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RegisterCallbacks() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCallbacks", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnregisterCallbacks() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterCallbacks", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPanelDestroyed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPanelDestroyed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_selectableGameObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectableGameObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_sortOrderPriority() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sortOrderPriority", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_renderOrderPriority() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_renderOrderPriority", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Raycast(BNM::IL2CPP::Il2CppObject* eventData, void* /*GENERICTYPE*/ resultAppendList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventData, resultAppendList);
			}
			/* @brief Orig Type: UnityEngine.Camera */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_eventCamera() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eventCamera", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ConvertFloatBitsToInt(float f) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertFloatBitsToInt", 1);
				return __bnm__method__(f);
			}
			
		};
	}
}
