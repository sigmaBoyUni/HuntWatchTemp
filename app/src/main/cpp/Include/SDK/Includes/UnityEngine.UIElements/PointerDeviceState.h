#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UIElements {
		class PointerDeviceState

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UIElements", "PointerDeviceState", BNM::Image("UnityEngine.UIElementsModule.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UIElements.PointerDeviceState/PointerLocation[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_PlayerPointerLocations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PlayerPointerLocations");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.PointerDeviceState/PointerLocation[] */
			static void set_s_PlayerPointerLocations(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_PlayerPointerLocations");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_PressedButtons() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PressedButtons");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			static void set_s_PressedButtons(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_PressedButtons");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IPanel[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T s_PlayerPanelWithSoftPointerCapture() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PlayerPanelWithSoftPointerCapture");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UIElements.IPanel[] */
			static void set_s_PlayerPanelWithSoftPointerCapture(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("s_PlayerPanelWithSoftPointerCapture");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RemovePanelData(BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemovePanelData", 1);
				return __bnm__method__(panel);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SavePointerPosition(int pointerId, BNM::Structures::Unity::Vector2 position, BNM::IL2CPP::Il2CppObject* panel, int contextType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SavePointerPosition", 4);
				return __bnm__method__(pointerId, position, panel, contextType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T PressButton(int pointerId, int buttonId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PressButton", 2);
				return __bnm__method__(pointerId, buttonId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReleaseButton(int pointerId, int buttonId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseButton", 2);
				return __bnm__method__(pointerId, buttonId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ReleaseAllButtons(int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseAllButtons", 1);
				return __bnm__method__(pointerId);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> static T GetPointerPosition(int pointerId, int contextType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPointerPosition", 2);
				return __bnm__method__(pointerId, contextType);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IPanel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPanel(int pointerId, int contextType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPanel", 2);
				return __bnm__method__(pointerId, contextType);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T HasFlagFast(int flagSet, int flag) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasFlagFast", 2);
				return __bnm__method__(flagSet, flag);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T HasLocationFlag(int pointerId, int contextType, int flag) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasLocationFlag", 3);
				return __bnm__method__(pointerId, contextType, flag);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GetPressedButtons(int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPressedButtons", 1);
				return __bnm__method__(pointerId);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T HasAdditionalPressedButtons(int pointerId, int exceptButtonId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasAdditionalPressedButtons", 2);
				return __bnm__method__(pointerId, exceptButtonId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T SetPlayerPanelWithSoftPointerCapture(int pointerId, BNM::IL2CPP::Il2CppObject* panel) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetPlayerPanelWithSoftPointerCapture", 2);
				return __bnm__method__(pointerId, panel);
			}
			/* @brief Orig Type: UnityEngine.UIElements.IPanel */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetPlayerPanelWithSoftPointerCapture(int pointerId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayerPanelWithSoftPointerCapture", 1);
				return __bnm__method__(pointerId);
			}
			
		};
	}
}
