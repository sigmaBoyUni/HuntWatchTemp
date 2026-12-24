#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class OneGrabRotateTransformer : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "OneGrabRotateTransformer", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _pivotTransform() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pivotTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Transform */
			void set__pivotTransform(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pivotTransform");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.OneGrabRotateTransformer/Axis */
			template <typename T = int> T _rotationAxis() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rotationAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.OneGrabRotateTransformer/Axis */
			void set__rotationAxis(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_rotationAxis");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.OneGrabRotateTransformer/OneGrabRotateConstraints */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _constraints() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_constraints");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.OneGrabRotateTransformer/OneGrabRotateConstraints */
			void set__constraints(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_constraints");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _relativeAngle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_relativeAngle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__relativeAngle(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_relativeAngle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _constrainedRelativeAngle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_constrainedRelativeAngle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__constrainedRelativeAngle(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_constrainedRelativeAngle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Oculus.Interaction.IGrabbable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _grabbable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_grabbable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Oculus.Interaction.IGrabbable */
			void set__grabbable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_grabbable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T _grabPositionInPivotSpace() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_grabPositionInPivotSpace");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set__grabPositionInPivotSpace(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_grabPositionInPivotSpace");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _transformPoseInPivotSpace() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_transformPoseInPivotSpace");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Pose */
			void set__transformPoseInPivotSpace(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_transformPoseInPivotSpace");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _worldPivotPose() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_worldPivotPose");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Pose */
			void set__worldPivotPose(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_worldPivotPose");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> T _previousVectorInPivotSpace() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_previousVectorInPivotSpace");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set__previousVectorInPivotSpace(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_previousVectorInPivotSpace");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Quaternion */
			template <typename T = BNM::Structures::Unity::Quaternion> T _localRotation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_localRotation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Quaternion */
			void set__localRotation(BNM::Structures::Unity::Quaternion value) {
				static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("_localRotation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> T _startAngle() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_startAngle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Single */
			void set__startAngle(float value) {
				static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_startAngle");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Pivot() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Pivot", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.OneGrabRotateTransformer/Axis */
			template <typename T = int> T get_RotationAxis() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RotationAxis", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Oculus.Interaction.OneGrabRotateTransformer/OneGrabRotateConstraints */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Constraints() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Constraints", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Constraints(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Constraints", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Initialize(BNM::IL2CPP::Il2CppObject* grabbable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabbable);
			}
			/* @brief Orig Type: UnityEngine.Pose */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ComputeWorldPivotPose() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeWorldPivotPose", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BeginTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalPivotTransform(BNM::IL2CPP::Il2CppObject* pivotTransform) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalPivotTransform", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pivotTransform);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalRotationAxis(int rotationAxis) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalRotationAxis", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rotationAxis);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalConstraints(BNM::IL2CPP::Il2CppObject* constraints) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalConstraints", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](constraints);
			}
			
		};
	}
}
