#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRVirtualKeyboardSampleControls : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRVirtualKeyboardSampleControls", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T THUMBSTICK_DEADZONE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("THUMBSTICK_DEADZONE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_THUMBSTICK_DEADZONE(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("THUMBSTICK_DEADZONE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Button */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ShowButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Button */
		void set_ShowButton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ShowButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Button */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T MoveButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MoveButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Button */
		void set_MoveButton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MoveButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Button */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T HideButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HideButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Button */
		void set_HideButton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("HideButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Button */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T MoveNearButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MoveNearButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Button */
		void set_MoveNearButton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MoveNearButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Button */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T MoveFarButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MoveFarButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Button */
		void set_MoveFarButton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("MoveFarButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Button */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T DestroyKeyboardButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DestroyKeyboardButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Button */
		void set_DestroyKeyboardButton(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DestroyKeyboardButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRVirtualKeyboard */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T keyboard() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyboard");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRVirtualKeyboard */
		void set_keyboard(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyboard");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRVirtualKeyboardSampleInputHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T inputHandler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inputHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRVirtualKeyboardSampleInputHandler */
		void set_inputHandler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("inputHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isMovingKeyboard_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isMovingKeyboard_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isMovingKeyboard_(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isMovingKeyboard_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isMovingKeyboardFinished_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isMovingKeyboardFinished_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isMovingKeyboardFinished_(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isMovingKeyboardFinished_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T keyboardMoveDistance_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyboardMoveDistance_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_keyboardMoveDistance_(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("keyboardMoveDistance_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T keyboardScale_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyboardScale_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_keyboardScale_(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("keyboardScale_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRVirtualKeyboardSampleControls/OVRVirtualKeyboardBackup */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T keyboardBackup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyboardBackup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRVirtualKeyboardSampleControls/OVRVirtualKeyboardBackup */
		void set_keyboardBackup(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyboardBackup");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ShowKeyboard() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowKeyboard", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveKeyboard() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveKeyboard", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveKeyboardNear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveKeyboardNear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveKeyboardFar() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveKeyboardFar", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T HideKeyboard() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HideKeyboard", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroyKeyboard() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyKeyboard", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnHideKeyboard() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHideKeyboard", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateButtonInteractable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateButtonInteractable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
