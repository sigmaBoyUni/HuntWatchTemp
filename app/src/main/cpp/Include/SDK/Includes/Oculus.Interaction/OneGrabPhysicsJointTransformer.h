#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class OneGrabPhysicsJointTransformer : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "OneGrabPhysicsJointTransformer", BNM::Image("Oculus.Interaction.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.ConfigurableJoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _customJoint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_customJoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.ConfigurableJoint */
			void set__customJoint(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_customJoint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _isKinematicGrab() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isKinematicGrab");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__isKinematicGrab(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isKinematicGrab");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Joint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _joint() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_joint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Joint */
			void set__joint(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_joint");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Rigidbody */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _grabbingRigidbody() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_grabbingRigidbody");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Rigidbody */
			void set__grabbingRigidbody(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_grabbingRigidbody");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Rigidbody> */
			template <typename T = void* /*GENERICTYPE*/> static T _cachedGrabbingRigidbodies() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_cachedGrabbingRigidbodies");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Rigidbody> */
			static void set__cachedGrabbingRigidbodies(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_cachedGrabbingRigidbodies");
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
			template <typename T = BNM::Structures::Unity::Vector3> T _targetPosition() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3 */
			void set__targetPosition(BNM::Structures::Unity::Vector3 value) {
				static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_targetPosition");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Quaternion */
			template <typename T = BNM::Structures::Unity::Quaternion> T _targetRotation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_targetRotation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Quaternion */
			void set__targetRotation(BNM::Structures::Unity::Quaternion value) {
				static BNM::Field<BNM::Structures::Unity::Quaternion> __bnm__field__ = StaticClass().GetField("_targetRotation");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsKinematicGrab() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsKinematicGrab", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsKinematicGrab(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsKinematicGrab", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnValidate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Initialize(BNM::IL2CPP::Il2CppObject* grabbable) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabbable);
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
			template <typename T = void> T FixedUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Joint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T AddJoint(BNM::IL2CPP::Il2CppObject* rigidbody) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddJoint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rigidbody);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveCurrentJoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveCurrentJoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rigidbody */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetGrabRigidbody() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGrabRigidbody", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveCurrentGrabRigidbody() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveCurrentGrabRigidbody", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Rigidbody */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateRigidBody() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateRigidBody", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Joint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateDefaultJoint() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDefaultJoint", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateJointHolder() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateJointHolder", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.ConfigurableJoint */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CloneJoint(BNM::IL2CPP::Il2CppObject* joint, BNM::IL2CPP::Il2CppObject* destination) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CloneJoint", 2);
				return __bnm__method__(joint, destination);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T InjectOptionalCustomJoint(BNM::IL2CPP::Il2CppObject* customJoint) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalCustomJoint", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](customJoint);
			}
			
		};
	}
}
