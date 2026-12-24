#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Physics : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Physics", BNM::Image("UnityEngine.PhysicsModule.dll"));
		}
		
		/* @brief Orig Type: System.Action`2<UnityEngine.PhysicsScene,Unity.Collections.NativeArray`1<UnityEngine.ModifiableContactPair>> */
		template <typename T = void* /*GENERICTYPE*/> static T ContactModifyEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ContactModifyEvent");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`2<UnityEngine.PhysicsScene,Unity.Collections.NativeArray`1<UnityEngine.ModifiableContactPair>> */
		static void set_ContactModifyEvent(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ContactModifyEvent");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`2<UnityEngine.PhysicsScene,Unity.Collections.NativeArray`1<UnityEngine.ModifiableContactPair>> */
		template <typename T = void* /*GENERICTYPE*/> static T ContactModifyEventCCD() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ContactModifyEventCCD");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`2<UnityEngine.PhysicsScene,Unity.Collections.NativeArray`1<UnityEngine.ModifiableContactPair>> */
		static void set_ContactModifyEventCCD(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("ContactModifyEventCCD");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T OnSceneContactModify(BNM::IL2CPP::Il2CppObject* scene, BNM::Types::nuint buffer, int count, bool isCCD) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSceneContactModify", 4);
			return __bnm__method__(scene, buffer, count, isCCD);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> static T get_gravity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gravity", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_gravity(BNM::Structures::Unity::Vector3 $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gravity", 1);
			return __bnm__method__($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_queriesHitTriggers() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Physics::get_queriesHitTriggers");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: UnityEngine.PhysicsScene */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_defaultPhysicsScene() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_defaultPhysicsScene", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T IgnoreCollision(BNM::IL2CPP::Il2CppObject* collider1, BNM::IL2CPP::Il2CppObject* collider2, bool ignore) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, bool))BNM::GetExternMethod("UnityEngine::Physics::IgnoreCollision");
			return (T)__bnm__method__(collider1, collider2, ignore);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T IgnoreCollision_1(BNM::IL2CPP::Il2CppObject* collider1, BNM::IL2CPP::Il2CppObject* collider2) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IgnoreCollision", 2);
			return __bnm__method__(collider1, collider2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T GetIgnoreCollision(BNM::IL2CPP::Il2CppObject* collider1, BNM::IL2CPP::Il2CppObject* collider2) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Physics::GetIgnoreCollision");
			return (T)__bnm__method__(collider1, collider2);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Raycast(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 direction, float maxDistance, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 5);
			return __bnm__method__(origin, direction, maxDistance, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Raycast_1(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 direction, float maxDistance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 4);
			return __bnm__method__(origin, direction, maxDistance, layerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Raycast_2(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 direction, float maxDistance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 3);
			return __bnm__method__(origin, direction, maxDistance);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Raycast_3(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 direction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 2);
			return __bnm__method__(origin, direction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Raycast_4(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 direction, BNM::IL2CPP::Il2CppObject** hitInfo, float maxDistance, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 6);
			return __bnm__method__(origin, direction, hitInfo, maxDistance, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Raycast_5(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 direction, BNM::IL2CPP::Il2CppObject** hitInfo, float maxDistance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 5);
			return __bnm__method__(origin, direction, hitInfo, maxDistance, layerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Raycast_6(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 direction, BNM::IL2CPP::Il2CppObject** hitInfo, float maxDistance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 4);
			return __bnm__method__(origin, direction, hitInfo, maxDistance);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Raycast_7(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 direction, BNM::IL2CPP::Il2CppObject** hitInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 3);
			return __bnm__method__(origin, direction, hitInfo);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Raycast_8(BNM::Structures::Unity::Ray ray, float maxDistance, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 4);
			return __bnm__method__(ray, maxDistance, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Raycast_9(BNM::Structures::Unity::Ray ray, float maxDistance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 3);
			return __bnm__method__(ray, maxDistance, layerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Raycast_10(BNM::Structures::Unity::Ray ray, float maxDistance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 2);
			return __bnm__method__(ray, maxDistance);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Raycast_11(BNM::Structures::Unity::Ray ray) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 1);
			return __bnm__method__(ray);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Raycast_12(BNM::Structures::Unity::Ray ray, BNM::IL2CPP::Il2CppObject** hitInfo, float maxDistance, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 5);
			return __bnm__method__(ray, hitInfo, maxDistance, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Raycast_13(BNM::Structures::Unity::Ray ray, BNM::IL2CPP::Il2CppObject** hitInfo, float maxDistance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 4);
			return __bnm__method__(ray, hitInfo, maxDistance, layerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Raycast_14(BNM::Structures::Unity::Ray ray, BNM::IL2CPP::Il2CppObject** hitInfo, float maxDistance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 3);
			return __bnm__method__(ray, hitInfo, maxDistance);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Raycast_15(BNM::Structures::Unity::Ray ray, BNM::IL2CPP::Il2CppObject** hitInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Raycast", 2);
			return __bnm__method__(ray, hitInfo);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Linecast(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 4);
			return __bnm__method__(start, end, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Linecast_1(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 3);
			return __bnm__method__(start, end, layerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Linecast_2(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject** hitInfo, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 5);
			return __bnm__method__(start, end, hitInfo, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Linecast_3(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, BNM::IL2CPP::Il2CppObject** hitInfo, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Linecast", 4);
			return __bnm__method__(start, end, hitInfo, layerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CapsuleCast(BNM::Structures::Unity::Vector3 point1, BNM::Structures::Unity::Vector3 point2, float radius, BNM::Structures::Unity::Vector3 direction, BNM::IL2CPP::Il2CppObject** hitInfo, float maxDistance, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CapsuleCast", 8);
			return __bnm__method__(point1, point2, radius, direction, hitInfo, maxDistance, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SphereCast(BNM::Structures::Unity::Vector3 origin, float radius, BNM::Structures::Unity::Vector3 direction, BNM::IL2CPP::Il2CppObject** hitInfo, float maxDistance, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SphereCast", 7);
			return __bnm__method__(origin, radius, direction, hitInfo, maxDistance, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SphereCast_1(BNM::Structures::Unity::Vector3 origin, float radius, BNM::Structures::Unity::Vector3 direction, BNM::IL2CPP::Il2CppObject** hitInfo, float maxDistance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SphereCast", 6);
			return __bnm__method__(origin, radius, direction, hitInfo, maxDistance, layerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SphereCast_2(BNM::Structures::Unity::Ray ray, float radius, float maxDistance, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SphereCast", 5);
			return __bnm__method__(ray, radius, maxDistance, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SphereCast_3(BNM::Structures::Unity::Ray ray, float radius, float maxDistance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SphereCast", 4);
			return __bnm__method__(ray, radius, maxDistance, layerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SphereCast_4(BNM::Structures::Unity::Ray ray, float radius, BNM::IL2CPP::Il2CppObject** hitInfo, float maxDistance, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SphereCast", 6);
			return __bnm__method__(ray, radius, hitInfo, maxDistance, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T SphereCast_5(BNM::Structures::Unity::Ray ray, float radius, BNM::IL2CPP::Il2CppObject** hitInfo, float maxDistance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SphereCast", 5);
			return __bnm__method__(ray, radius, hitInfo, maxDistance, layerMask);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Internal_RaycastAll(BNM::IL2CPP::Il2CppObject* physicsScene, BNM::Structures::Unity::Ray ray, float maxDistance, int mask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Internal_RaycastAll", 5);
			return __bnm__method__(physicsScene, ray, maxDistance, mask, queryTriggerInteraction);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RaycastAll(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 direction, float maxDistance, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastAll", 5);
			return __bnm__method__(origin, direction, maxDistance, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RaycastAll_1(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 direction, float maxDistance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastAll", 4);
			return __bnm__method__(origin, direction, maxDistance, layerMask);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RaycastAll_2(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 direction, float maxDistance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastAll", 3);
			return __bnm__method__(origin, direction, maxDistance);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RaycastAll_3(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 direction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastAll", 2);
			return __bnm__method__(origin, direction);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RaycastAll_4(BNM::Structures::Unity::Ray ray, float maxDistance, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastAll", 4);
			return __bnm__method__(ray, maxDistance, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RaycastAll_5(BNM::Structures::Unity::Ray ray, float maxDistance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastAll", 3);
			return __bnm__method__(ray, maxDistance, layerMask);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RaycastAll_6(BNM::Structures::Unity::Ray ray, float maxDistance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastAll", 2);
			return __bnm__method__(ray, maxDistance);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T RaycastAll_7(BNM::Structures::Unity::Ray ray) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastAll", 1);
			return __bnm__method__(ray);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T RaycastNonAlloc(BNM::Structures::Unity::Ray ray, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, float maxDistance, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastNonAlloc", 5);
			return __bnm__method__(ray, results, maxDistance, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T RaycastNonAlloc_1(BNM::Structures::Unity::Ray ray, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, float maxDistance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastNonAlloc", 4);
			return __bnm__method__(ray, results, maxDistance, layerMask);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T RaycastNonAlloc_2(BNM::Structures::Unity::Ray ray, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, float maxDistance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastNonAlloc", 3);
			return __bnm__method__(ray, results, maxDistance);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T RaycastNonAlloc_3(BNM::Structures::Unity::Ray ray, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastNonAlloc", 2);
			return __bnm__method__(ray, results);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T RaycastNonAlloc_4(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 direction, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, float maxDistance, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastNonAlloc", 6);
			return __bnm__method__(origin, direction, results, maxDistance, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T RaycastNonAlloc_5(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 direction, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, float maxDistance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastNonAlloc", 5);
			return __bnm__method__(origin, direction, results, maxDistance, layerMask);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T RaycastNonAlloc_6(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 direction, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, float maxDistance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastNonAlloc", 4);
			return __bnm__method__(origin, direction, results, maxDistance);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T RaycastNonAlloc_7(BNM::Structures::Unity::Vector3 origin, BNM::Structures::Unity::Vector3 direction, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RaycastNonAlloc", 3);
			return __bnm__method__(origin, direction, results);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Query_SphereCastAll(BNM::IL2CPP::Il2CppObject* physicsScene, BNM::Structures::Unity::Vector3 origin, float radius, BNM::Structures::Unity::Vector3 direction, float maxDistance, int mask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Query_SphereCastAll", 7);
			return __bnm__method__(physicsScene, origin, radius, direction, maxDistance, mask, queryTriggerInteraction);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SphereCastAll(BNM::Structures::Unity::Vector3 origin, float radius, BNM::Structures::Unity::Vector3 direction, float maxDistance, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SphereCastAll", 6);
			return __bnm__method__(origin, radius, direction, maxDistance, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SphereCastAll_1(BNM::Structures::Unity::Ray ray, float radius, float maxDistance, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SphereCastAll", 5);
			return __bnm__method__(ray, radius, maxDistance, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SphereCastAll_2(BNM::Structures::Unity::Ray ray, float radius, float maxDistance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SphereCastAll", 4);
			return __bnm__method__(ray, radius, maxDistance, layerMask);
		}
		/* @brief Orig Type: UnityEngine.Collider[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T OverlapSphere_Internal(BNM::IL2CPP::Il2CppObject* physicsScene, BNM::Structures::Unity::Vector3 position, float radius, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverlapSphere_Internal", 5);
			return __bnm__method__(physicsScene, position, radius, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: UnityEngine.Collider[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T OverlapSphere(BNM::Structures::Unity::Vector3 position, float radius, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverlapSphere", 4);
			return __bnm__method__(position, radius, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_autoSimulation() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Physics::get_autoSimulation");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SyncTransforms() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::Physics::SyncTransforms");
			return (T)__bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Query_ComputePenetration(BNM::IL2CPP::Il2CppObject* colliderA, BNM::Structures::Unity::Vector3 positionA, BNM::Structures::Unity::Quaternion rotationA, BNM::IL2CPP::Il2CppObject* colliderB, BNM::Structures::Unity::Vector3 positionB, BNM::Structures::Unity::Quaternion rotationB, BNM::IL2CPP::Il2CppObject* direction, BNM::IL2CPP::Il2CppObject* distance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Query_ComputePenetration", 8);
			return __bnm__method__(colliderA, positionA, rotationA, colliderB, positionB, rotationB, direction, distance);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T ComputePenetration(BNM::IL2CPP::Il2CppObject* colliderA, BNM::Structures::Unity::Vector3 positionA, BNM::Structures::Unity::Quaternion rotationA, BNM::IL2CPP::Il2CppObject* colliderB, BNM::Structures::Unity::Vector3 positionB, BNM::Structures::Unity::Quaternion rotationB, BNM::IL2CPP::Il2CppObject** direction, BNM::IL2CPP::Il2CppObject** distance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputePenetration", 8);
			return __bnm__method__(colliderA, positionA, rotationA, colliderB, positionB, rotationB, direction, distance);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OverlapSphereNonAlloc(BNM::Structures::Unity::Vector3 position, float radius, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverlapSphereNonAlloc", 5);
			return __bnm__method__(position, radius, results, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OverlapSphereNonAlloc_1(BNM::Structures::Unity::Vector3 position, float radius, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverlapSphereNonAlloc", 4);
			return __bnm__method__(position, radius, results, layerMask);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OverlapSphereNonAlloc_2(BNM::Structures::Unity::Vector3 position, float radius, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverlapSphereNonAlloc", 3);
			return __bnm__method__(position, radius, results);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckSphere_Internal(BNM::IL2CPP::Il2CppObject* physicsScene, BNM::Structures::Unity::Vector3 position, float radius, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckSphere_Internal", 5);
			return __bnm__method__(physicsScene, position, radius, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckSphere(BNM::Structures::Unity::Vector3 position, float radius, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckSphere", 4);
			return __bnm__method__(position, radius, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckSphere_1(BNM::Structures::Unity::Vector3 position, float radius, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckSphere", 3);
			return __bnm__method__(position, radius, layerMask);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T CapsuleCastNonAlloc(BNM::Structures::Unity::Vector3 point1, BNM::Structures::Unity::Vector3 point2, float radius, BNM::Structures::Unity::Vector3 direction, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, float maxDistance, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CapsuleCastNonAlloc", 8);
			return __bnm__method__(point1, point2, radius, direction, results, maxDistance, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SphereCastNonAlloc(BNM::Structures::Unity::Vector3 origin, float radius, BNM::Structures::Unity::Vector3 direction, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, float maxDistance, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SphereCastNonAlloc", 7);
			return __bnm__method__(origin, radius, direction, results, maxDistance, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T SphereCastNonAlloc_1(BNM::Structures::Unity::Vector3 origin, float radius, BNM::Structures::Unity::Vector3 direction, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, float maxDistance, int layerMask) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SphereCastNonAlloc", 6);
			return __bnm__method__(origin, radius, direction, results, maxDistance, layerMask);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckCapsule_Internal(BNM::IL2CPP::Il2CppObject* physicsScene, BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, float radius, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckCapsule_Internal", 6);
			return __bnm__method__(physicsScene, start, end, radius, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckCapsule(BNM::Structures::Unity::Vector3 start, BNM::Structures::Unity::Vector3 end, float radius, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckCapsule", 5);
			return __bnm__method__(start, end, radius, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OverlapBoxNonAlloc(BNM::Structures::Unity::Vector3 center, BNM::Structures::Unity::Vector3 halfExtents, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, BNM::Structures::Unity::Quaternion orientation, int mask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverlapBoxNonAlloc", 6);
			return __bnm__method__(center, halfExtents, results, orientation, mask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OverlapBoxNonAlloc_1(BNM::Structures::Unity::Vector3 center, BNM::Structures::Unity::Vector3 halfExtents, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, BNM::Structures::Unity::Quaternion orientation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverlapBoxNonAlloc", 4);
			return __bnm__method__(center, halfExtents, results, orientation);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T OverlapCapsuleNonAlloc(BNM::Structures::Unity::Vector3 point0, BNM::Structures::Unity::Vector3 point1, float radius, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* results, int layerMask, int queryTriggerInteraction) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OverlapCapsuleNonAlloc", 6);
			return __bnm__method__(point0, point1, radius, results, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T BakeMesh(int meshID, bool convex) {
			static auto __bnm__method__ = (T(*)(int, bool))BNM::GetExternMethod("UnityEngine::Physics::BakeMesh");
			return (T)__bnm__method__(meshID, convex);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T get_gravity_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Physics::get_gravity_Injected");
			return (T)__bnm__method__(ret);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T set_gravity_Injected(BNM::IL2CPP::Il2CppObject* $value) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Physics::set_gravity_Injected");
			return (T)__bnm__method__($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T get_defaultPhysicsScene_Injected(BNM::IL2CPP::Il2CppObject** ret) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject**))BNM::GetExternMethod("UnityEngine::Physics::get_defaultPhysicsScene_Injected");
			return (T)__bnm__method__(ret);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Internal_RaycastAll_Injected(BNM::IL2CPP::Il2CppObject* physicsScene, BNM::IL2CPP::Il2CppObject* ray, float maxDistance, int mask, int queryTriggerInteraction) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, float, int, int))BNM::GetExternMethod("UnityEngine::Physics::Internal_RaycastAll_Injected");
			return (T)__bnm__method__(physicsScene, ray, maxDistance, mask, queryTriggerInteraction);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T Query_SphereCastAll_Injected(BNM::IL2CPP::Il2CppObject* physicsScene, BNM::IL2CPP::Il2CppObject* origin, float radius, BNM::IL2CPP::Il2CppObject* direction, float maxDistance, int mask, int queryTriggerInteraction) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, float, BNM::IL2CPP::Il2CppObject*, float, int, int))BNM::GetExternMethod("UnityEngine::Physics::Query_SphereCastAll_Injected");
			return (T)__bnm__method__(physicsScene, origin, radius, direction, maxDistance, mask, queryTriggerInteraction);
		}
		/* @brief Orig Type: UnityEngine.Collider[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T OverlapSphere_Internal_Injected(BNM::IL2CPP::Il2CppObject* physicsScene, BNM::IL2CPP::Il2CppObject* position, float radius, int layerMask, int queryTriggerInteraction) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, float, int, int))BNM::GetExternMethod("UnityEngine::Physics::OverlapSphere_Internal_Injected");
			return (T)__bnm__method__(physicsScene, position, radius, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Query_ComputePenetration_Injected(BNM::IL2CPP::Il2CppObject* colliderA, BNM::IL2CPP::Il2CppObject* positionA, BNM::IL2CPP::Il2CppObject* rotationA, BNM::IL2CPP::Il2CppObject* colliderB, BNM::IL2CPP::Il2CppObject* positionB, BNM::IL2CPP::Il2CppObject* rotationB, BNM::IL2CPP::Il2CppObject* direction, BNM::IL2CPP::Il2CppObject* distance) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::Physics::Query_ComputePenetration_Injected");
			return (T)__bnm__method__(colliderA, positionA, rotationA, colliderB, positionB, rotationB, direction, distance);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckSphere_Internal_Injected(BNM::IL2CPP::Il2CppObject* physicsScene, BNM::IL2CPP::Il2CppObject* position, float radius, int layerMask, int queryTriggerInteraction) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, float, int, int))BNM::GetExternMethod("UnityEngine::Physics::CheckSphere_Internal_Injected");
			return (T)__bnm__method__(physicsScene, position, radius, layerMask, queryTriggerInteraction);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T CheckCapsule_Internal_Injected(BNM::IL2CPP::Il2CppObject* physicsScene, BNM::IL2CPP::Il2CppObject* start, BNM::IL2CPP::Il2CppObject* end, float radius, int layerMask, int queryTriggerInteraction) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, BNM::IL2CPP::Il2CppObject*, float, int, int))BNM::GetExternMethod("UnityEngine::Physics::CheckCapsule_Internal_Injected");
			return (T)__bnm__method__(physicsScene, start, end, radius, layerMask, queryTriggerInteraction);
		}
		
	};
}
