#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRLipSyncMicInput : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRLipSyncMicInput", BNM::Image("Oculus.LipSync.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.AudioSource */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T audioSource() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("audioSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.AudioSource */
		void set_audioSource(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("audioSource");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T enableMicSelectionGUI() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableMicSelectionGUI");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_enableMicSelectionGUI(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableMicSelectionGUI");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.KeyCode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T micSelectionGUIKey() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("micSelectionGUIKey");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.KeyCode */
		void set_micSelectionGUIKey(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("micSelectionGUIKey");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T micInputVolume() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("micInputVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_micInputVolume(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("micInputVolume");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T micFrequency() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("micFrequency");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_micFrequency(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("micFrequency");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRLipSyncMicInput/micActivation */
		template <typename T = int> T micControl() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("micControl");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRLipSyncMicInput/micActivation */
		void set_micControl(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("micControl");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.KeyCode */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T micActivationKey() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("micActivationKey");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.KeyCode */
		void set_micActivationKey(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("micActivationKey");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T selectedDevice() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("selectedDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_selectedDevice(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("selectedDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T micSelected() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("micSelected");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_micSelected(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("micSelected");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T minFreq() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minFreq");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_minFreq(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("minFreq");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T maxFreq() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxFreq");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_maxFreq(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxFreq");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T focused() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("focused");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_focused(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("focused");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T initialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_initialized(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("initialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_MicFrequency() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MicFrequency", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_MicFrequency(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_MicFrequency", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeMicrophone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeMicrophone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnApplicationFocus(bool focus) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationFocus", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](focus);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnApplicationPause(bool pauseStatus) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnApplicationPause", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pauseStatus);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnGUI() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGUI", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MicDeviceGUI(float left, float top, float width, float height, float buttonSpaceTop, float buttonSpaceLeft) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MicDeviceGUI", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](left, top, width, height, buttonSpaceTop, buttonSpaceLeft);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetMicCaps() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMicCaps", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StartMicrophone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartMicrophone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T StopMicrophone() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopMicrophone", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T GetAveragedVolume() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAveragedVolume", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
