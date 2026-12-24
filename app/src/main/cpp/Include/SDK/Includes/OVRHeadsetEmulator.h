#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRHeadsetEmulator : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRHeadsetEmulator", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRHeadsetEmulator/OpMode */
		template <typename T = int> T opMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("opMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRHeadsetEmulator/OpMode */
		void set_opMode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("opMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T resetHmdPoseOnRelease() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resetHmdPoseOnRelease");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_resetHmdPoseOnRelease(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("resetHmdPoseOnRelease");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T resetHmdPoseByMiddleMouseButton() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resetHmdPoseByMiddleMouseButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_resetHmdPoseByMiddleMouseButton(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("resetHmdPoseByMiddleMouseButton");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.KeyCode[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T activateKeys() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activateKeys");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.KeyCode[] */
		void set_activateKeys(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("activateKeys");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.KeyCode[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T pitchKeys() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("pitchKeys");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.KeyCode[] */
		void set_pitchKeys(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("pitchKeys");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRManager */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T manager() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("manager");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRManager */
		void set_manager(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("manager");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T MOUSE_SCALE_X() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MOUSE_SCALE_X");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_MOUSE_SCALE_X(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("MOUSE_SCALE_X");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T MOUSE_SCALE_X_PITCH() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MOUSE_SCALE_X_PITCH");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_MOUSE_SCALE_X_PITCH(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("MOUSE_SCALE_X_PITCH");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T MOUSE_SCALE_Y() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MOUSE_SCALE_Y");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_MOUSE_SCALE_Y(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("MOUSE_SCALE_Y");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T MOUSE_SCALE_HEIGHT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MOUSE_SCALE_HEIGHT");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_MOUSE_SCALE_HEIGHT(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("MOUSE_SCALE_HEIGHT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T MAX_ROLL() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MAX_ROLL");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_MAX_ROLL(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("MAX_ROLL");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T lastFrameEmulationActivated() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lastFrameEmulationActivated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_lastFrameEmulationActivated(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("lastFrameEmulationActivated");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T recordedHeadPoseRelativeOffsetTranslation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("recordedHeadPoseRelativeOffsetTranslation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_recordedHeadPoseRelativeOffsetTranslation(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("recordedHeadPoseRelativeOffsetTranslation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T recordedHeadPoseRelativeOffsetRotation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("recordedHeadPoseRelativeOffsetRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_recordedHeadPoseRelativeOffsetRotation(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("recordedHeadPoseRelativeOffsetRotation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T hasSentEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hasSentEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_hasSentEvent(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hasSentEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T emulatorHasInitialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("emulatorHasInitialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_emulatorHasInitialized(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("emulatorHasInitialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.CursorLockMode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T previousCursorLockMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previousCursorLockMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.CursorLockMode */
		void set_previousCursorLockMode(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("previousCursorLockMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsEmulationActivated() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEmulationActivated", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsTweakingPitch() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTweakingPitch", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
