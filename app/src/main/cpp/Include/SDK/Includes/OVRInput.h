#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRInput

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRInput", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T AXIS_AS_BUTTON_THRESHOLD() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AXIS_AS_BUTTON_THRESHOLD");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_AXIS_AS_BUTTON_THRESHOLD(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("AXIS_AS_BUTTON_THRESHOLD");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T AXIS_DEADZONE_THRESHOLD() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AXIS_DEADZONE_THRESHOLD");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_AXIS_DEADZONE_THRESHOLD(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("AXIS_DEADZONE_THRESHOLD");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRInput/OVRControllerBase> */
		template <typename T = void* /*GENERICTYPE*/> static T controllers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("controllers");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRInput/OVRControllerBase> */
		static void set_controllers(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("controllers");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/Controller */
		template <typename T = int> static T activeControllerType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("activeControllerType");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/Controller */
		static void set_activeControllerType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("activeControllerType");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/Controller */
		template <typename T = int> static T connectedControllerTypes() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connectedControllerTypes");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/Controller */
		static void set_connectedControllerTypes(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("connectedControllerTypes");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/Step */
		template <typename T = int> static T stepType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("stepType");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/Step */
		static void set_stepType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("stepType");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T fixedUpdateCount() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fixedUpdateCount");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_fixedUpdateCount(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("fixedUpdateCount");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T _pluginSupportsActiveController() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pluginSupportsActiveController");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set__pluginSupportsActiveController(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_pluginSupportsActiveController");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T _pluginSupportsActiveControllerCached() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pluginSupportsActiveControllerCached");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set__pluginSupportsActiveControllerCached(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_pluginSupportsActiveControllerCached");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Version */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T _pluginSupportsActiveControllerMinVersion() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pluginSupportsActiveControllerMinVersion");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Version */
		static void set__pluginSupportsActiveControllerMinVersion(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pluginSupportsActiveControllerMinVersion");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T NUM_HAPTIC_CHANNELS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NUM_HAPTIC_CHANNELS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_NUM_HAPTIC_CHANNELS(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NUM_HAPTIC_CHANNELS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/HapticInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T hapticInfos() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hapticInfos");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/HapticInfo[] */
		static void set_hapticInfos(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("hapticInfos");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T OPENVR_MAX_HAPTIC_AMPLITUDE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OPENVR_MAX_HAPTIC_AMPLITUDE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_OPENVR_MAX_HAPTIC_AMPLITUDE(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("OPENVR_MAX_HAPTIC_AMPLITUDE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T HAPTIC_VIBRATION_DURATION_SECONDS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HAPTIC_VIBRATION_DURATION_SECONDS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_HAPTIC_VIBRATION_DURATION_SECONDS(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("HAPTIC_VIBRATION_DURATION_SECONDS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T OPENVR_TOUCH_NAME() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OPENVR_TOUCH_NAME");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_OPENVR_TOUCH_NAME(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OPENVR_TOUCH_NAME");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T OPENVR_VIVE_CONTROLLER_NAME() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OPENVR_VIVE_CONTROLLER_NAME");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_OPENVR_VIVE_CONTROLLER_NAME(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OPENVR_VIVE_CONTROLLER_NAME");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T OPENVR_WINDOWSMR_CONTROLLER_NAME() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OPENVR_WINDOWSMR_CONTROLLER_NAME");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_OPENVR_WINDOWSMR_CONTROLLER_NAME(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("OPENVR_WINDOWSMR_CONTROLLER_NAME");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRInput/OpenVRControllerDetails[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T openVRControllerDetails() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("openVRControllerDetails");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRInput/OpenVRControllerDetails[] */
		static void set_openVRControllerDetails(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("openVRControllerDetails");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_pluginSupportsActiveController() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_pluginSupportsActiveController", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T FixedUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRInput/InteractionProfile */
		template <typename T = int> static T GetCurrentInteractionProfile(int hand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentInteractionProfile", 1);
			return __bnm__method__(hand);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetControllerOrientationTracked(int controllerType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerOrientationTracked", 1);
			return __bnm__method__(controllerType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetControllerOrientationValid(int controllerType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerOrientationValid", 1);
			return __bnm__method__(controllerType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetControllerPositionTracked(int controllerType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerPositionTracked", 1);
			return __bnm__method__(controllerType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetControllerPositionValid(int controllerType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerPositionValid", 1);
			return __bnm__method__(controllerType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T AreHandPosesGeneratedByControllerData(int stepId, int hand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AreHandPosesGeneratedByControllerData", 2);
			return __bnm__method__(stepId, hand);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T EnableSimultaneousHandsAndControllers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableSimultaneousHandsAndControllers", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T DisableSimultaneousHandsAndControllers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableSimultaneousHandsAndControllers", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: OVRInput/ControllerInHandState */
		template <typename T = int> static T GetControllerIsInHandState(int hand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerIsInHandState", 1);
			return __bnm__method__(hand);
		}
		/* @brief Orig Type: OVRInput/Controller */
		template <typename T = int> static T GetActiveControllerForHand(int handedness) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActiveControllerForHand", 1);
			return __bnm__method__(handedness);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T GetLocalControllerPosition(int controllerType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalControllerPosition", 1);
			return __bnm__method__(controllerType);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T GetLocalControllerVelocity(int controllerType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalControllerVelocity", 1);
			return __bnm__method__(controllerType);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T GetLocalControllerAcceleration(int controllerType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalControllerAcceleration", 1);
			return __bnm__method__(controllerType);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> static T GetLocalControllerRotation(int controllerType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalControllerRotation", 1);
			return __bnm__method__(controllerType);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T GetLocalControllerAngularVelocity(int controllerType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalControllerAngularVelocity", 1);
			return __bnm__method__(controllerType);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T GetLocalControllerAngularAcceleration(int controllerType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalControllerAngularAcceleration", 1);
			return __bnm__method__(controllerType);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetLocalControllerStatesWithoutPrediction(int controllerType, BNM::IL2CPP::Il2CppObject** position, BNM::IL2CPP::Il2CppObject** rotation, BNM::IL2CPP::Il2CppObject** velocity, BNM::IL2CPP::Il2CppObject** angularVelocity) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLocalControllerStatesWithoutPrediction", 5);
			return __bnm__method__(controllerType, position, rotation, velocity, angularVelocity);
		}
		/* @brief Orig Type: OVRInput/Handedness */
		template <typename T = int> static T GetDominantHand() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDominantHand", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Get(int virtualMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 2);
			return __bnm__method__(virtualMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Get_1(int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 2);
			return __bnm__method__(rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetResolvedButton(int virtualMask, int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResolvedButton", 3);
			return __bnm__method__(virtualMask, rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDown(int virtualMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDown", 2);
			return __bnm__method__(virtualMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDown_1(int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDown", 2);
			return __bnm__method__(rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetResolvedButtonDown(int virtualMask, int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResolvedButtonDown", 3);
			return __bnm__method__(virtualMask, rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUp(int virtualMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUp", 2);
			return __bnm__method__(virtualMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUp_1(int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUp", 2);
			return __bnm__method__(rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetResolvedButtonUp(int virtualMask, int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResolvedButtonUp", 3);
			return __bnm__method__(virtualMask, rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Get_2(int virtualMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 2);
			return __bnm__method__(virtualMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Get_3(int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 2);
			return __bnm__method__(rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetResolvedTouch(int virtualMask, int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResolvedTouch", 3);
			return __bnm__method__(virtualMask, rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDown_2(int virtualMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDown", 2);
			return __bnm__method__(virtualMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDown_3(int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDown", 2);
			return __bnm__method__(rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetResolvedTouchDown(int virtualMask, int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResolvedTouchDown", 3);
			return __bnm__method__(virtualMask, rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUp_2(int virtualMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUp", 2);
			return __bnm__method__(virtualMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUp_3(int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUp", 2);
			return __bnm__method__(rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetResolvedTouchUp(int virtualMask, int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResolvedTouchUp", 3);
			return __bnm__method__(virtualMask, rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Get_4(int virtualMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 2);
			return __bnm__method__(virtualMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Get_5(int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 2);
			return __bnm__method__(rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetResolvedNearTouch(int virtualMask, int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResolvedNearTouch", 3);
			return __bnm__method__(virtualMask, rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDown_4(int virtualMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDown", 2);
			return __bnm__method__(virtualMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetDown_5(int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetDown", 2);
			return __bnm__method__(rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetResolvedNearTouchDown(int virtualMask, int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResolvedNearTouchDown", 3);
			return __bnm__method__(virtualMask, rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUp_4(int virtualMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUp", 2);
			return __bnm__method__(virtualMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetUp_5(int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUp", 2);
			return __bnm__method__(rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetResolvedNearTouchUp(int virtualMask, int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResolvedNearTouchUp", 3);
			return __bnm__method__(virtualMask, rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T Get_6(int virtualMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 2);
			return __bnm__method__(virtualMask, controllerMask);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T Get_7(int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 2);
			return __bnm__method__(rawMask, controllerMask);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetResolvedAxis1D(int virtualMask, int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResolvedAxis1D", 3);
			return __bnm__method__(virtualMask, rawMask, controllerMask);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T Get_8(int virtualMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 2);
			return __bnm__method__(virtualMask, controllerMask);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T Get_9(int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Get", 2);
			return __bnm__method__(rawMask, controllerMask);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T GetResolvedAxis2D(int virtualMask, int rawMask, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetResolvedAxis2D", 3);
			return __bnm__method__(virtualMask, rawMask, controllerMask);
		}
		/* @brief Orig Type: OVRInput/Controller */
		template <typename T = int> static T GetConnectedControllers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnectedControllers", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsControllerConnected(int controller) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsControllerConnected", 1);
			return __bnm__method__(controller);
		}
		/* @brief Orig Type: OVRInput/Controller */
		template <typename T = int> static T GetActiveController() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActiveController", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T StartVibration(float amplitude, float duration, int controllerNode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartVibration", 3);
			return __bnm__method__(amplitude, duration, controllerNode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetOpenVRLocalPose(BNM::Structures::Unity::Vector3 leftPos, BNM::Structures::Unity::Vector3 rightPos, BNM::Structures::Unity::Quaternion leftRot, BNM::Structures::Unity::Quaternion rightRot) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOpenVRLocalPose", 4);
			return __bnm__method__(leftPos, rightPos, leftRot, rightRot);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T GetOpenVRStringProperty(int prop, BNM::Types::uint deviceId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOpenVRStringProperty", 2);
			return __bnm__method__(prop, deviceId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UpdateXRControllerNodeIds() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateXRControllerNodeIds", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UpdateXRControllerHaptics() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateXRControllerHaptics", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T InitHapticInfo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitHapticInfo", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PlayHapticImpulse(float amplitude, int deviceNode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayHapticImpulse", 2);
			return __bnm__method__(amplitude, deviceNode);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsValidOpenVRDevice(BNM::Types::uint deviceId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsValidOpenVRDevice", 1);
			return __bnm__method__(deviceId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetControllerVibration(float frequency, float amplitude, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetControllerVibration", 3);
			return __bnm__method__(frequency, amplitude, controllerMask);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetControllerLocalizedVibration(int hapticsLocationMask, float frequency, float amplitude, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetControllerLocalizedVibration", 4);
			return __bnm__method__(hapticsLocationMask, frequency, amplitude, controllerMask);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetControllerHapticsAmplitudeEnvelope(BNM::IL2CPP::Il2CppObject* hapticsVibration, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetControllerHapticsAmplitudeEnvelope", 2);
			return __bnm__method__(hapticsVibration, controllerMask);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SetControllerHapticsPcm(BNM::IL2CPP::Il2CppObject* hapticsVibration, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetControllerHapticsPcm", 2);
			return __bnm__method__(hapticsVibration, controllerMask);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T GetControllerSampleRateHz(int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerSampleRateHz", 1);
			return __bnm__method__(controllerMask);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T GetControllerBatteryPercentRemaining(int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetControllerBatteryPercentRemaining", 1);
			return __bnm__method__(controllerMask);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T CalculateAbsMax(BNM::Structures::Unity::Vector2 a, BNM::Structures::Unity::Vector2 b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateAbsMax", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T CalculateAbsMax_1(float a, float b) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateAbsMax", 2);
			return __bnm__method__(a, b);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T CalculateDeadzone(BNM::Structures::Unity::Vector2 a, float deadzone) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateDeadzone", 2);
			return __bnm__method__(a, deadzone);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T CalculateDeadzone_1(float a, float deadzone) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalculateDeadzone", 2);
			return __bnm__method__(a, deadzone);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ShouldResolveController(int controllerType, int controllerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldResolveController", 2);
			return __bnm__method__(controllerType, controllerMask);
		}
		
	};
}
