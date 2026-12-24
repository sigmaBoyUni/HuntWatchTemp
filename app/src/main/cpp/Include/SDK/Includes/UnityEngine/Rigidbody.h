#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Rigidbody : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Rigidbody", BNM::Image("UnityEngine.PhysicsModule.dll"));
		}
		
		
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_velocity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_velocity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_velocity(BNM::Structures::Unity::Vector3 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_velocity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_angularVelocity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_angularVelocity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_angularVelocity(BNM::Structures::Unity::Vector3 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_angularVelocity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_drag() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Rigidbody::get_drag");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_drag(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Rigidbody::set_drag");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_angularDrag() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Rigidbody::get_angularDrag");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_angularDrag(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Rigidbody::set_angularDrag");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_mass() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Rigidbody::get_mass");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_mass(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Rigidbody::set_mass");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_useGravity() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Rigidbody::get_useGravity");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_useGravity(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Rigidbody::set_useGravity");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isKinematic() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Rigidbody::get_isKinematic");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_isKinematic(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Rigidbody::set_isKinematic");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_freezeRotation(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Rigidbody::set_freezeRotation");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_collisionDetectionMode(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Rigidbody::set_collisionDetectionMode");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_worldCenterOfMass() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_worldCenterOfMass", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T get_position() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_position", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_position(BNM::Structures::Unity::Vector3 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_position", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Quaternion */
		template <typename T = BNM::Structures::Unity::Quaternion> T get_rotation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rotation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_rotation(BNM::Structures::Unity::Quaternion $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rotation", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_interpolation(int $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Rigidbody::set_interpolation");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_maxAngularVelocity(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Rigidbody::set_maxAngularVelocity");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MovePosition(BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MovePosition", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveRotation(BNM::Structures::Unity::Quaternion rot) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveRotation", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rot);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddForce(BNM::Structures::Unity::Vector3 force, int mode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddForce", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](force, mode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddForce_1(BNM::Structures::Unity::Vector3 force) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddForce", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](force);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddTorque(BNM::Structures::Unity::Vector3 torque, int mode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddTorque", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](torque, mode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddTorque_1(BNM::Structures::Unity::Vector3 torque) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddTorque", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](torque);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddForceAtPosition(BNM::Structures::Unity::Vector3 force, BNM::Structures::Unity::Vector3 position, int mode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddForceAtPosition", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](force, position, mode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddExplosionForce(float explosionForce, BNM::Structures::Unity::Vector3 explosionPosition, float explosionRadius, float upwardsModifier, int mode) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddExplosionForce", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](explosionForce, explosionPosition, explosionRadius, upwardsModifier, mode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddExplosionForce_1(float explosionForce, BNM::Structures::Unity::Vector3 explosionPosition, float explosionRadius) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddExplosionForce", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](explosionForce, explosionPosition, explosionRadius);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_velocity_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Rigidbody::get_velocity_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_velocity_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Rigidbody::set_velocity_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_angularVelocity_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Rigidbody::get_angularVelocity_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_angularVelocity_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Rigidbody::set_angularVelocity_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_worldCenterOfMass_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Rigidbody::get_worldCenterOfMass_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_position_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Rigidbody::get_position_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_position_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Rigidbody::set_position_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_rotation_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Rigidbody::get_rotation_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_rotation_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Rigidbody::set_rotation_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MovePosition_Injected(BNM::IL2CPP::Il2CppObject* position) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Rigidbody::MovePosition_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, position);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MoveRotation_Injected(BNM::IL2CPP::Il2CppObject* rot) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Rigidbody::MoveRotation_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, rot);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddForce_Injected(BNM::IL2CPP::Il2CppObject* force, int mode) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Rigidbody::AddForce_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, force, mode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddTorque_Injected(BNM::IL2CPP::Il2CppObject* torque, int mode) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Rigidbody::AddTorque_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, torque, mode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddForceAtPosition_Injected(BNM::IL2CPP::Il2CppObject* force, BNM::IL2CPP::Il2CppObject* position, int mode) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, int))BNM::GetExternMethod("UnityEngine::Rigidbody::AddForceAtPosition_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, force, position, mode);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddExplosionForce_Injected(float explosionForce, BNM::IL2CPP::Il2CppObject* explosionPosition, float explosionRadius, float upwardsModifier, int mode) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float, BNM::IL2CPP::Il2CppObject*, float, float, int))BNM::GetExternMethod("UnityEngine::Rigidbody::AddExplosionForce_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, explosionForce, explosionPosition, explosionRadius, upwardsModifier, mode);
		}
		
	};
}
