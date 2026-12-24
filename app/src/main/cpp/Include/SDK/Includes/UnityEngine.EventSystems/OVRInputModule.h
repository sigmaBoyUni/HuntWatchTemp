#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace EventSystems {
		class OVRInputModule : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.EventSystems", "OVRInputModule", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T rayTransform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rayTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set_rayTransform(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rayTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: OVRCursor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Cursor() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Cursor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVRCursor */
			void set_m_Cursor(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Cursor");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: OVRInput/Button */
			template <typename T = int> T joyPadClickButton() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("joyPadClickButton");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVRInput/Button */
			void set_joyPadClickButton(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("joyPadClickButton");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.KeyCode */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T gazeClickKey() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gazeClickKey");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.KeyCode */
			void set_gazeClickKey(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("gazeClickKey");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T performSphereCastForGazepointer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("performSphereCastForGazepointer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_performSphereCastForGazepointer(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("performSphereCastForGazepointer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T useRightStickScroll() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useRightStickScroll");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_useRightStickScroll(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useRightStickScroll");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T rightStickDeadZone() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightStickDeadZone");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_rightStickDeadZone(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("rightStickDeadZone");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T useSwipeScroll() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useSwipeScroll");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_useSwipeScroll(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useSwipeScroll");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T swipeDragThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("swipeDragThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_swipeDragThreshold(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("swipeDragThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T swipeDragScale() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("swipeDragScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_swipeDragScale(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("swipeDragScale");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T InvertSwipeXAxis() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvertSwipeXAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_InvertSwipeXAxis(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("InvertSwipeXAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: OVRRaycaster */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T activeGraphicRaycaster() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activeGraphicRaycaster");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVRRaycaster */
			void set_activeGraphicRaycaster(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("activeGraphicRaycaster");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T angleDragThreshold() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("angleDragThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_angleDragThreshold(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("angleDragThreshold");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_SpherecastRadius() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SpherecastRadius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_SpherecastRadius(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SpherecastRadius");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_NextAction() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_NextAction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_NextAction(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_NextAction");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_HorizontalAxis() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HorizontalAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_HorizontalAxis(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_HorizontalAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_VerticalAxis() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VerticalAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_VerticalAxis(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_VerticalAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_SubmitButton() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SubmitButton");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_SubmitButton(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_SubmitButton");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T m_CancelButton() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CancelButton");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String */
			void set_m_CancelButton(BNM::Structures::Mono::String* value) {
				static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("m_CancelButton");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T m_InputActionsPerSecond() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InputActionsPerSecond");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set_m_InputActionsPerSecond(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_InputActionsPerSecond");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_AllowActivationOnMobileDevice() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowActivationOnMobileDevice");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_AllowActivationOnMobileDevice(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowActivationOnMobileDevice");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.EventSystems.OVRPointerEventData> */
			template <typename T = void* /*GENERICTYPE*/> T m_VRRayPointerData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VRRayPointerData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,UnityEngine.EventSystems.OVRPointerEventData> */
			void set_m_VRRayPointerData(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_VRRayPointerData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.PointerInputModule/MouseState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_MouseState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MouseState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.EventSystems.PointerInputModule/MouseState */
			void set_m_MouseState(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_MouseState");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.EventSystems.OVRInputModule/InputMode */
			template <typename T = int> T get_inputMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_inputMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_allowActivationOnMobileDevice() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowActivationOnMobileDevice", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_allowActivationOnMobileDevice(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowActivationOnMobileDevice", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_inputActionsPerSecond() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_inputActionsPerSecond", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_inputActionsPerSecond(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_inputActionsPerSecond", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_horizontalAxis() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_horizontalAxis", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_horizontalAxis(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_horizontalAxis", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_verticalAxis() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_verticalAxis", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_verticalAxis(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_verticalAxis", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_submitButton() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_submitButton", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_submitButton(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_submitButton", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_cancelButton() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cancelButton", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_cancelButton(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cancelButton", 1);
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
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ActivateModule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateModule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DeactivateModule() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeactivateModule", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SendSubmitEventToSelectedObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendSubmitEventToSelectedObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T AllowMoveEventProcessing(float time) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AllowMoveEventProcessing", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](time);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T GetRawMoveVector() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRawMoveVector", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SendMoveEventToSelectedObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendMoveEventToSelectedObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T SendUpdateEventToSelectedObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendUpdateEventToSelectedObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessMousePress(BNM::IL2CPP::Il2CppObject* data) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMousePress", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessMouseEvent(BNM::IL2CPP::Il2CppObject* mouseData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMouseEvent", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mouseData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Process() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T UseMouse(bool pressed, bool released, BNM::IL2CPP::Il2CppObject* pointerData) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UseMouse", 3);
				return __bnm__method__(pressed, released, pointerData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyFromTo(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFromTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyFromTo_1(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFromTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetPointerData(int id, BNM::IL2CPP::Il2CppObject** data, bool create) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPointerData", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id, data, create);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearSelection() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearSelection", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T GetRectTransformNormal(BNM::IL2CPP::Il2CppObject* rectTransform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRectTransformNormal", 1);
				return __bnm__method__(rectTransform);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.PointerInputModule/MouseState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetGazePointerData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGazePointerData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.EventSystems.PointerInputModule/MouseState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCanvasPointerData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCanvasPointerData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShouldStartDrag(BNM::IL2CPP::Il2CppObject* pointerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldStartDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerEvent);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsPointerMoving(BNM::IL2CPP::Il2CppObject* pointerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPointerMoving", 1);
				return __bnm__method__(pointerEvent);
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T SwipeAdjustedPosition(BNM::Structures::Unity::Vector2 originalPosition, BNM::IL2CPP::Il2CppObject* pointerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SwipeAdjustedPosition", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](originalPosition, pointerEvent);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ProcessDrag(BNM::IL2CPP::Il2CppObject* pointerEvent) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessDrag", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pointerEvent);
			}
			/* @brief Orig Type: UnityEngine.EventSystems.PointerEventData/FramePressState */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetGazeButtonState() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGazeButtonState", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector2 */
			template <typename T = BNM::Structures::Unity::Vector2> T GetExtraScrollDelta() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetExtraScrollDelta", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
