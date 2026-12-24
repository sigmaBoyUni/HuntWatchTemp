#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class UIElementsRuntimeUtilityNative

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "UIElementsRuntimeUtilityNative", BNM::Image("UnityEngine.UIElementsNativeModule.dll"));
			}
			
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T RepaintOverlayPanelsCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RepaintOverlayPanelsCallback");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			static void set_RepaintOverlayPanelsCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("RepaintOverlayPanelsCallback");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Action */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T UpdateRuntimePanelsCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UpdateRuntimePanelsCallback");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action */
			static void set_UpdateRuntimePanelsCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("UpdateRuntimePanelsCallback");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RepaintOverlayPanels() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RepaintOverlayPanels", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UpdateRuntimePanels() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRuntimePanels", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RegisterPlayerloopCallback() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.UIElements::UIElementsRuntimeUtilityNative::RegisterPlayerloopCallback");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T UnregisterPlayerloopCallback() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.UIElements::UIElementsRuntimeUtilityNative::UnregisterPlayerloopCallback");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T VisualElementCreation() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.UIElements::UIElementsRuntimeUtilityNative::VisualElementCreation");
				return (T)__bnm__method__();
			}
			
		};
	}
}
