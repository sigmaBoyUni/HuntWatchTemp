#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRRig : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRRig", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CameraGameObject() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CameraGameObject");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.GameObject */
					void set_m_CameraGameObject(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CameraGameObject");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rig() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rig", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_rig(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rig", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_cameraGameObject() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cameraGameObject", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_cameraGameObject(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cameraGameObject", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.GameObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_cameraFloorOffsetObject() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cameraFloorOffsetObject", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_cameraFloorOffsetObject(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cameraFloorOffsetObject", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: Unity.XR.CoreUtils.XROrigin/TrackingOriginMode */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_requestedTrackingOriginMode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_requestedTrackingOriginMode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_requestedTrackingOriginMode(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_requestedTrackingOriginMode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_cameraYOffset() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cameraYOffset", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_cameraYOffset(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cameraYOffset", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.TrackingOriginModeFlags */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_currentTrackingOriginMode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_currentTrackingOriginMode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T get_rigInCameraSpacePos() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rigInCameraSpacePos", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T get_cameraInRigSpacePos() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cameraInRigSpacePos", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_cameraInRigSpaceHeight() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cameraInRigSpaceHeight", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T RotateAroundCameraUsingRigUp(float angleDegrees) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RotateAroundCameraUsingRigUp", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](angleDegrees);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T MatchRigUp(BNM::Structures::Unity::Vector3 destinationUp) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchRigUp", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destinationUp);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T MatchRigUpCameraForward(BNM::Structures::Unity::Vector3 destinationUp, BNM::Structures::Unity::Vector3 destinationForward) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchRigUpCameraForward", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destinationUp, destinationForward);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T MatchRigUpRigForward(BNM::Structures::Unity::Vector3 destinationUp, BNM::Structures::Unity::Vector3 destinationForward) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MatchRigUpRigForward", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](destinationUp, destinationForward);
					}
					
				};
			}
		}
	}
}
