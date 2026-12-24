#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class Mouse : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "Mouse", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $scroll$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$scroll$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			void set_$scroll$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$scroll$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $leftButton$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$leftButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			void set_$leftButton$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$leftButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $middleButton$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$middleButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			void set_$middleButton$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$middleButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $rightButton$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$rightButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			void set_$rightButton$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$rightButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $backButton$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$backButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			void set_$backButton$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$backButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $forwardButton$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$forwardButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			void set_$forwardButton$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$forwardButton$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T $clickCount$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$clickCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			void set_$clickCount$(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$clickCount$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Mouse */
			template <typename T = UnityEngine::InputSystem::Mouse*> static T $current$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$current$");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Mouse */
			static void set_$current$(UnityEngine::InputSystem::Mouse* value) {
				static BNM::Field<UnityEngine::InputSystem::Mouse*> __bnm__field__ = StaticClass().GetField("$current$");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Mouse */
			template <typename T = UnityEngine::InputSystem::Mouse*> static T s_PlatformMouseDevice() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_PlatformMouseDevice");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.Mouse */
			static void set_s_PlatformMouseDevice(UnityEngine::InputSystem::Mouse* value) {
				static BNM::Field<UnityEngine::InputSystem::Mouse*> __bnm__field__ = StaticClass().GetField("s_PlatformMouseDevice");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.DeltaControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_scroll() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_scroll", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_scroll(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_scroll", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftButton() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftButton", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_leftButton(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftButton", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_middleButton() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_middleButton", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_middleButton(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_middleButton", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightButton() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightButton", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_rightButton(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightButton", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_backButton() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_backButton", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_backButton(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_backButton", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.ButtonControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_forwardButton() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_forwardButton", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_forwardButton(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_forwardButton", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Controls.IntegerControl */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_clickCount() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_clickCount", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_clickCount(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_clickCount", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.Mouse */
			template <typename T = UnityEngine::InputSystem::Mouse*> static T get_current() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_current", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_current(UnityEngine::InputSystem::Mouse* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_current", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T MakeCurrent() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MakeCurrent", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnAdded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAdded", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRemoved() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRemoved", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T WarpCursorPosition(BNM::Structures::Unity::Vector2 position) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WarpCursorPosition", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FinishSetup() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinishSetup", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnNextUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNextUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnStateEvent(BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStateEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventPtr);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_InputSystem_LowLevel_IInputStateCallbackReceiver_OnNextUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.InputSystem.LowLevel.IInputStateCallbackReceiver.OnNextUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UnityEngine_InputSystem_LowLevel_IInputStateCallbackReceiver_OnStateEvent(BNM::IL2CPP::Il2CppObject* eventPtr) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.InputSystem.LowLevel.IInputStateCallbackReceiver.OnStateEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventPtr);
			}
			
		};
	}
}
