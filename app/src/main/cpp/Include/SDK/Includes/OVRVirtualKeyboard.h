#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRVirtualKeyboard : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRVirtualKeyboard", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRVirtualKeyboard */
		template <typename T = GlobalNamespace::OVRVirtualKeyboard*> static T singleton_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("singleton_");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRVirtualKeyboard */
		static void set_singleton_(GlobalNamespace::OVRVirtualKeyboard* value) {
			static BNM::Field<GlobalNamespace::OVRVirtualKeyboard*> __bnm__field__ = StaticClass().GetField("singleton_");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<System.String> */
		template <typename T = void* /*GENERICTYPE*/> T CommitText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CommitText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.String> */
		void set_CommitText(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("CommitText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Backspace() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Backspace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_Backspace(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Backspace");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Enter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Enter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_Enter(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("Enter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T KeyboardShown() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeyboardShown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_KeyboardShown(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("KeyboardShown");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T KeyboardHidden() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeyboardHidden");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action */
		void set_KeyboardHidden(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("KeyboardHidden");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $Collider$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Collider$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider */
		void set_$Collider$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Collider$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRVirtualKeyboard/KeyboardPosition */
		template <typename T = int> T InitialPosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InitialPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRVirtualKeyboard/KeyboardPosition */
		void set_InitialPosition(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InitialPosition");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.InputField */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T textCommitField() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textCommitField");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.InputField */
		void set_textCommitField(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("textCommitField");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftControllerRootTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftControllerRootTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_leftControllerRootTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftControllerRootTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T leftControllerDirectTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("leftControllerDirectTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_leftControllerDirectTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("leftControllerDirectTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightControllerRootTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightControllerRootTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_rightControllerRootTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightControllerRootTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rightControllerDirectTransform() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rightControllerDirectTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_rightControllerDirectTransform(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rightControllerDirectTransform");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T controllerDirectInteraction() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("controllerDirectInteraction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_controllerDirectInteraction(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("controllerDirectInteraction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T controllerRayInteraction() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("controllerRayInteraction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_controllerRayInteraction(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("controllerRayInteraction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.EventSystems.OVRPhysicsRaycaster */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T controllerRaycaster() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("controllerRaycaster");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.EventSystems.OVRPhysicsRaycaster */
		void set_controllerRaycaster(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("controllerRaycaster");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRHand */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T handLeft() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRHand */
		void set_handLeft(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("handLeft");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRHand */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T handRight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRHand */
		void set_handRight(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("handRight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T handDirectInteraction() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handDirectInteraction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_handDirectInteraction(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("handDirectInteraction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T handRayInteraction() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handRayInteraction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_handRayInteraction(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("handRayInteraction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.EventSystems.OVRPhysicsRaycaster */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T handRaycaster() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handRaycaster");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.EventSystems.OVRPhysicsRaycaster */
		void set_handRaycaster(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("handRaycaster");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Shader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T keyboardModelShader() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyboardModelShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Shader */
		void set_keyboardModelShader(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyboardModelShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Shader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T keyboardModelAlphaBlendShader() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyboardModelAlphaBlendShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Shader */
		void set_keyboardModelAlphaBlendShader(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyboardModelAlphaBlendShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InputEnabled() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InputEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_InputEnabled(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("InputEnabled");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRVirtualKeyboard/CommitTextUnityEvent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CommitTextEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CommitTextEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRVirtualKeyboard/CommitTextUnityEvent */
		void set_CommitTextEvent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CommitTextEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Events.UnityEvent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BackspaceEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("BackspaceEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Events.UnityEvent */
		void set_BackspaceEvent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("BackspaceEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Events.UnityEvent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T EnterEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnterEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Events.UnityEvent */
		void set_EnterEvent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("EnterEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Events.UnityEvent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T KeyboardShownEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeyboardShownEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Events.UnityEvent */
		void set_KeyboardShownEvent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("KeyboardShownEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Events.UnityEvent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T KeyboardHiddenEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("KeyboardHiddenEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Events.UnityEvent */
		void set_KeyboardHiddenEvent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("KeyboardHiddenEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T isKeyboardCreated_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isKeyboardCreated_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_isKeyboardCreated_(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isKeyboardCreated_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T keyboardSpace_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyboardSpace_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		void set_keyboardSpace_(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("keyboardSpace_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.UInt64,System.Collections.Generic.List`1<UnityEngine.Material>> */
		template <typename T = void* /*GENERICTYPE*/> T virtualKeyboardTextures_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("virtualKeyboardTextures_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.UInt64,System.Collections.Generic.List`1<UnityEngine.Material>> */
		void set_virtualKeyboardTextures_(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("virtualKeyboardTextures_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRGLTFScene */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T virtualKeyboardScene_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("virtualKeyboardScene_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRGLTFScene */
		void set_virtualKeyboardScene_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("virtualKeyboardScene_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> T virtualKeyboardModelKey_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("virtualKeyboardModelKey_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		void set_virtualKeyboardModelKey_(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("virtualKeyboardModelKey_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T modelInitialized_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("modelInitialized_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_modelInitialized_(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("modelInitialized_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T modelAvailable_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("modelAvailable_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_modelAvailable_(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("modelAvailable_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T keyboardVisible_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyboardVisible_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_keyboardVisible_(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("keyboardVisible_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRVirtualKeyboard/InteractorRootTransformOverride */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _interactorRootTransformOverride() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_interactorRootTransformOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRVirtualKeyboard/InteractorRootTransformOverride */
		void set__interactorRootTransformOverride(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_interactorRootTransformOverride");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRVirtualKeyboard/IInputSource> */
		template <typename T = void* /*GENERICTYPE*/> T _inputSources() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_inputSources");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRVirtualKeyboard/IInputSource> */
		void set__inputSources(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_inputSources");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ignoreTextCommmitFieldOnValueChanged_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ignoreTextCommmitFieldOnValueChanged_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_ignoreTextCommmitFieldOnValueChanged_(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ignoreTextCommmitFieldOnValueChanged_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.InputField */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T runtimeInputField_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("runtimeInputField_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.InputField */
		void set_runtimeInputField_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("runtimeInputField_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRVirtualKeyboard/KeyboardEventListener */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T keyboardEventListener_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("keyboardEventListener_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRVirtualKeyboard/KeyboardEventListener */
		void set_keyboardEventListener_(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("keyboardEventListener_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_CommitText(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_CommitText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_CommitText(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_CommitText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_Backspace(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_Backspace", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_Backspace(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_Backspace", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_Enter(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_Enter", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_Enter(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_Enter", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_KeyboardShown(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_KeyboardShown", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_KeyboardShown(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_KeyboardShown", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_KeyboardHidden(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_KeyboardHidden", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_KeyboardHidden(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_KeyboardHidden", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Collider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Collider() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Collider", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Collider(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Collider", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.UI.InputField */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TextCommitField() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TextCommitField", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_TextCommitField(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_TextCommitField", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UseSuggestedLocation(int position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UseSuggestedLocation", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SendVirtualKeyboardRayInput(BNM::IL2CPP::Il2CppObject* inputTransform, int source, bool isPressed, bool useRaycastMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendVirtualKeyboardRayInput", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputTransform, source, isPressed, useRaycastMask);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SendVirtualKeyboardDirectInput(BNM::Structures::Unity::Vector3 position, int source, bool isPressed, BNM::IL2CPP::Il2CppObject* interactorRootTransform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendVirtualKeyboardDirectInput", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, source, isPressed, interactorRootTransform);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ChangeTextContext(BNM::Structures::Mono::String* textContext) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeTextContext", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textContext);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T LoadRuntimeVirtualKeyboardMesh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadRuntimeVirtualKeyboardMesh", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ApplyHideFlags(BNM::IL2CPP::Il2CppObject* t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyHideFlags", 1);
			return __bnm__method__(t);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PopulateCollision() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PopulateCollision", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ShowKeyboard() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowKeyboard", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetKeyboardVisibility(bool visible) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetKeyboardVisibility", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](visible);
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
		/* @brief Orig Type: System.Single */
		template <typename T = float> T MaxElement(BNM::Structures::Unity::Vector3 vec) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaxElement", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](vec);
		}
		/* @brief Orig Type: OVRPlugin/VirtualKeyboardLocationInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputeLocation(BNM::IL2CPP::Il2CppObject* transform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeLocation", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transform);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SendVirtualKeyboardInput(int inputSource, BNM::IL2CPP::Il2CppObject* pose, bool isPressed, BNM::IL2CPP::Il2CppObject* interactorRootTransform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendVirtualKeyboardInput", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](inputSource, pose, isPressed, interactorRootTransform);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateInputs() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateInputs", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SyncKeyboardLocation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncKeyboardLocation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateAnimationState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateAnimationState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnCommitText(BNM::Structures::Mono::String* text) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCommitText", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](text);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnTextCommitFieldChange(BNM::Structures::Mono::String* textContext) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTextCommitFieldChange", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textContext);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ChangeTextContextInternal(BNM::Structures::Mono::String* textContext) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ChangeTextContextInternal", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textContext);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnBackspace() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBackspace", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnter() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnter", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnKeyboardShown() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnKeyboardShown", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnKeyboardHidden() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnKeyboardHidden", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateVisibleState() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateVisibleState", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T LoadRuntimeVirtualKeyboardMeshb__75_1(BNM::Structures::Mono::String* rawUri, BNM::IL2CPP::Il2CppObject* mat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<LoadRuntimeVirtualKeyboardMesh>b__75_1", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rawUri, mat);
		}
		
	};
}
