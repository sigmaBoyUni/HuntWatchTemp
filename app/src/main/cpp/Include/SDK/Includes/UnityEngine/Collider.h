#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Collider : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Collider", BNM::Image("UnityEngine.PhysicsModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_enabled() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Collider::get_enabled");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_enabled(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Collider::set_enabled");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.Rigidbody */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_attachedRigidbody() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Collider::get_attachedRigidbody");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_isTrigger() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Collider::get_isTrigger");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_isTrigger(bool $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Collider::set_isTrigger");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_contactOffset() {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Collider::get_contactOffset");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_contactOffset(float $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, float))BNM::GetExternMethod("UnityEngine::Collider::set_contactOffset");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ClosestPoint(BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPoint", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_bounds() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bounds", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_material(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Collider::set_material");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, $value);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit */
		template <typename T = BNM::Structures::Unity::RaycastHit> T Raycast(BNM::Structures::Unity::Ray ray, float maxDistance, BNM::IL2CPP::Il2CppObject* hasHit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ray, maxDistance, hasHit);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Raycast_1(BNM::Structures::Unity::Ray ray, BNM::IL2CPP::Il2CppObject** hitInfo, float maxDistance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ray, hitInfo, maxDistance);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Internal_ClosestPointOnBounds(BNM::Structures::Unity::Vector3 point, BNM::IL2CPP::Il2CppObject* outPos, BNM::IL2CPP::Il2CppObject* distance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_ClosestPointOnBounds", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](point, outPos, distance);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T ClosestPointOnBounds(BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClosestPointOnBounds", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClosestPoint_Injected(BNM::IL2CPP::Il2CppObject* position, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Collider::ClosestPoint_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, position, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T get_bounds_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Collider::get_bounds_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Raycast_Injected(BNM::IL2CPP::Il2CppObject* ray, float maxDistance, BNM::IL2CPP::Il2CppObject* hasHit, BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, float, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Collider::Raycast_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, ray, maxDistance, hasHit, ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Internal_ClosestPointOnBounds_Injected(BNM::IL2CPP::Il2CppObject* point, BNM::IL2CPP::Il2CppObject* outPos, BNM::IL2CPP::Il2CppObject* distance) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Collider::Internal_ClosestPointOnBounds_Injected");
			return (T)__bnm__method__((BNM::IL2CPP::Il2CppObject*)this, point, outPos, distance);
		}
		
	};
}
