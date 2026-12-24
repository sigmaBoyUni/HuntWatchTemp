#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class OVRCameraRigRef : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "OVRCameraRigRef", BNM::Image("Oculus.Interaction.OVR.dll"));
				}
				
				/* @brief Orig Type: OVRCameraRig */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _ovrCameraRig() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ovrCameraRig");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: OVRCameraRig */
				void set__ovrCameraRig(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_ovrCameraRig");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _requireOvrHands() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_requireOvrHands");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__requireOvrHands(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_requireOvrHands");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: OVRHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _leftHand() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_leftHand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: OVRHand */
				void set__leftHand(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_leftHand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: OVRHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _rightHand() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rightHand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: OVRHand */
				void set__rightHand(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rightHand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<System.Boolean> */
				template <typename T = void* /*GENERICTYPE*/> T WhenInputDataDirtied() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WhenInputDataDirtied");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<System.Boolean> */
				void set_WhenInputDataDirtied(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("WhenInputDataDirtied");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _started() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__started(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isLateUpdate() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isLateUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isLateUpdate(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isLateUpdate");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: OVRCameraRig */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CameraRig() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CameraRig", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: OVRHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LeftHand() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LeftHand", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: OVRHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RightHand() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RightHand", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_LeftController() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LeftController", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RightController() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RightController", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_WhenInputDataDirtied(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenInputDataDirtied", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_WhenInputDataDirtied(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenInputDataDirtied", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FixedUpdate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: OVRHand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetHandCached(BNM::IL2CPP::Il2CppObject* cachedValue, BNM::IL2CPP::Il2CppObject* handAnchor) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandCached", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cachedValue, handAnchor);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleInputDataDirtied(BNM::IL2CPP::Il2CppObject* cameraRig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleInputDataDirtied", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cameraRig);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllOVRCameraRigRef(BNM::IL2CPP::Il2CppObject* ovrCameraRig, bool requireHands) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllOVRCameraRigRef", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ovrCameraRig, requireHands);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectInteractionOVRCameraRig(BNM::IL2CPP::Il2CppObject* ovrCameraRig) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectInteractionOVRCameraRig", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ovrCameraRig);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectRequireHands(bool requireHands) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRequireHands", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](requireHands);
				}
				
			};
		}
	}
}
