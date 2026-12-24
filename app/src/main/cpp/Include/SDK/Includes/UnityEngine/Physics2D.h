#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Physics2D : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Physics2D", BNM::Image("UnityEngine.Physics2DModule.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Rigidbody2D> */
		template <typename T = void* /*GENERICTYPE*/> static T m_LastDisabledRigidbody2D() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastDisabledRigidbody2D");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Rigidbody2D> */
		static void set_m_LastDisabledRigidbody2D(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_LastDisabledRigidbody2D");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.PhysicsScene2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_defaultPhysicsScene() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultPhysicsScene", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_queriesHitTriggers() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Physics2D::get_queriesHitTriggers");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SyncTransforms() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Physics2D::SyncTransforms");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.RaycastHit2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Linecast(BNM::Structures::Unity::Vector2 start, BNM::Structures::Unity::Vector2 end, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 3);
			return __bnm__method__(start, end, layerMask);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Raycast(BNM::Structures::Unity::Vector2 origin, BNM::Structures::Unity::Vector2 direction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 2);
			return __bnm__method__(origin, direction);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Raycast_1(BNM::Structures::Unity::Vector2 origin, BNM::Structures::Unity::Vector2 direction, float distance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 3);
			return __bnm__method__(origin, direction, distance);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Raycast_2(BNM::Structures::Unity::Vector2 origin, BNM::Structures::Unity::Vector2 direction, float distance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 4);
			return __bnm__method__(origin, direction, distance, layerMask);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Raycast_3(BNM::Structures::Unity::Vector2 origin, BNM::Structures::Unity::Vector2 direction, float distance, int layerMask, float minDepth) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 5);
			return __bnm__method__(origin, direction, distance, layerMask, minDepth);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T Raycast_4(BNM::Structures::Unity::Vector2 origin, BNM::Structures::Unity::Vector2 direction, float distance, int layerMask, float minDepth, float maxDepth) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 6);
			return __bnm__method__(origin, direction, distance, layerMask, minDepth, maxDepth);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Raycast_5(BNM::Structures::Unity::Vector2 origin, BNM::Structures::Unity::Vector2 direction, BNM::IL2CPP::Il2CppObject* contactFilter, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 4);
			return __bnm__method__(origin, direction, contactFilter, results);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Raycast_6(BNM::Structures::Unity::Vector2 origin, BNM::Structures::Unity::Vector2 direction, BNM::IL2CPP::Il2CppObject* contactFilter, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, float distance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 5);
			return __bnm__method__(origin, direction, contactFilter, results, distance);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T Raycast_7(BNM::Structures::Unity::Vector2 origin, BNM::Structures::Unity::Vector2 direction, BNM::IL2CPP::Il2CppObject* contactFilter, void* /*GENERICTYPE*/ results, float distance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 5);
			return __bnm__method__(origin, direction, contactFilter, results, distance);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CircleCast(BNM::Structures::Unity::Vector2 origin, float radius, BNM::Structures::Unity::Vector2 direction, float distance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CircleCast", 5);
			return __bnm__method__(origin, radius, direction, distance, layerMask);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetRayIntersection(BNM::Structures::Unity::Ray ray, float distance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRayIntersection", 3);
			return __bnm__method__(ray, distance, layerMask);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit2D[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetRayIntersectionAll(BNM::Structures::Unity::Ray ray) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRayIntersectionAll", 1);
			return __bnm__method__(ray);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit2D[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetRayIntersectionAll_1(BNM::Structures::Unity::Ray ray, float distance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRayIntersectionAll", 2);
			return __bnm__method__(ray, distance);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit2D[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetRayIntersectionAll_2(BNM::Structures::Unity::Ray ray, float distance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRayIntersectionAll", 3);
			return __bnm__method__(ray, distance, layerMask);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit2D[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetRayIntersectionAll_Internal(BNM::IL2CPP::Il2CppObject* physicsScene, BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 direction, float distance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRayIntersectionAll_Internal", 5);
			return __bnm__method__(physicsScene, origin, direction, distance, layerMask);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetRayIntersectionNonAlloc(BNM::Structures::Unity::Ray ray, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRayIntersectionNonAlloc", 2);
			return __bnm__method__(ray, results);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetRayIntersectionNonAlloc_1(BNM::Structures::Unity::Ray ray, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, float distance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRayIntersectionNonAlloc", 3);
			return __bnm__method__(ray, results, distance);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T GetRayIntersectionNonAlloc_2(BNM::Structures::Unity::Ray ray, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, float distance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRayIntersectionNonAlloc", 4);
			return __bnm__method__(ray, results, distance, layerMask);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OverlapPoint(BNM::Structures::Unity::Vector2 point, BNM::IL2CPP::Il2CppObject* contactFilter, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverlapPoint", 3);
			return __bnm__method__(point, contactFilter, results);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OverlapCircle(BNM::Structures::Unity::Vector2 point, float radius, BNM::IL2CPP::Il2CppObject* contactFilter, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverlapCircle", 4);
			return __bnm__method__(point, radius, contactFilter, results);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit2D[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetRayIntersectionAll_Internal_Injected(BNM::IL2CPP::Il2CppObject* physicsScene, BNM::IL2CPP::Il2CppObject* origin, BNM::IL2CPP::Il2CppObject* direction, float distance, int layerMask) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, float, int))BNM::GetExternMethod("UnityEngine::Physics2D::GetRayIntersectionAll_Internal_Injected");
			return (T)__bnm__method__(physicsScene, origin, direction, distance, layerMask);
		}
		
	};
}
