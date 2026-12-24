#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Samples {
					namespace StarterAssets {
						class DynamicMoveProvider : public BNM::IL2CPP::Il2CppObject
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Samples.StarterAssets", "DynamicMoveProvider", BNM::Image("Unity.XR.Interaction.Toolkit.Samples.StarterAssets.dll"));
							}
							
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HeadTransform() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HeadTransform");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Transform */
							void set_m_HeadTransform(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HeadTransform");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LeftControllerTransform() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftControllerTransform");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Transform */
							void set_m_LeftControllerTransform(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LeftControllerTransform");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RightControllerTransform() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightControllerTransform");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Transform */
							void set_m_RightControllerTransform(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RightControllerTransform");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Samples.StarterAssets.DynamicMoveProvider/MovementDirection */
							template <typename T = int> T m_LeftHandMovementDirection() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftHandMovementDirection");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Samples.StarterAssets.DynamicMoveProvider/MovementDirection */
							void set_m_LeftHandMovementDirection(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_LeftHandMovementDirection");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Samples.StarterAssets.DynamicMoveProvider/MovementDirection */
							template <typename T = int> T m_RightHandMovementDirection() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightHandMovementDirection");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Samples.StarterAssets.DynamicMoveProvider/MovementDirection */
							void set_m_RightHandMovementDirection(int value) {
								static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_RightHandMovementDirection");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CombinedTransform() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CombinedTransform");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Transform */
							void set_m_CombinedTransform(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CombinedTransform");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Pose */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LeftMovementPose() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftMovementPose");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Pose */
							void set_m_LeftMovementPose(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LeftMovementPose");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							/* @brief Orig Type: UnityEngine.Pose */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RightMovementPose() {
								static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightMovementPose");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								return __bnm__field__();
							}
							/* @param value Orig Type: UnityEngine.Pose */
							void set_m_RightMovementPose(BNM::IL2CPP::Il2CppObject* value) {
								static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RightMovementPose");
								__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
								__bnm__field__.Set(value);
							}
							
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_headTransform() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_headTransform", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_headTransform(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_headTransform", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftControllerTransform() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftControllerTransform", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_leftControllerTransform(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftControllerTransform", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.Transform */
							template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightControllerTransform() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightControllerTransform", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_rightControllerTransform(BNM::IL2CPP::Il2CppObject* $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightControllerTransform", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Samples.StarterAssets.DynamicMoveProvider/MovementDirection */
							template <typename T = int> T get_leftHandMovementDirection() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftHandMovementDirection", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_leftHandMovementDirection(int $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftHandMovementDirection", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Samples.StarterAssets.DynamicMoveProvider/MovementDirection */
							template <typename T = int> T get_rightHandMovementDirection() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightHandMovementDirection", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_rightHandMovementDirection(int $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightHandMovementDirection", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T Awake() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: UnityEngine.Vector3 */
							template <typename T = BNM::Structures::Unity::Vector3> T ComputeDesiredMove(BNM::Structures::Unity::Vector2 input) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeDesiredMove", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
							}
							
						};
					}
				}
			}
		}
	}
}
