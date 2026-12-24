#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class GraphCollision : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "GraphCollision", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.ColliderType */
		template <typename T = int> T type() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("type");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.ColliderType */
		void set_type(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("type");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T diameter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("diameter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_diameter(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("diameter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T height() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("height");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_height(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("height");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T collisionOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collisionOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_collisionOffset(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("collisionOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Pathfinding.RayDirection */
		template <typename T = int> T rayDirection() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rayDirection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RayDirection */
		void set_rayDirection(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("rayDirection");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T mask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LayerMask */
		void set_mask(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("mask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T heightMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("heightMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LayerMask */
		void set_heightMask(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("heightMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T fromHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("fromHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_fromHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("fromHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T thickRaycast() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thickRaycast");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_thickRaycast(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("thickRaycast");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T thickRaycastDiameter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thickRaycastDiameter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_thickRaycastDiameter(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("thickRaycastDiameter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T unwalkableWhenNoGround() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("unwalkableWhenNoGround");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_unwalkableWhenNoGround(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("unwalkableWhenNoGround");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T use2D() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("use2D");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_use2D(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("use2D");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T collisionCheck() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("collisionCheck");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_collisionCheck(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("collisionCheck");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T heightCheck() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("heightCheck");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_heightCheck(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("heightCheck");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T up() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("up");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_up(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("up");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T upheight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("upheight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector3 */
		void set_upheight(BNM::Structures::Unity::Vector3 value) {
			static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("upheight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.ContactFilter2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T contactFilter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("contactFilter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.ContactFilter2D */
		void set_contactFilter(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("contactFilter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Collider2D[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T dummyArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dummyArray");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Collider2D[] */
		static void set_dummyArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("dummyArray");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T finalRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("finalRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_finalRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("finalRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T finalRaycastRadius() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("finalRaycastRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_finalRaycastRadius(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("finalRaycastRadius");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T RaycastErrorMargin() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RaycastErrorMargin");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_RaycastErrorMargin(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("RaycastErrorMargin");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T hitBuffer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hitBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.RaycastHit[] */
		void set_hitBuffer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("hitBuffer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize(BNM::IL2CPP::Il2CppObject* transform, float scale) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transform, scale);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Check(BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Check", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T CheckHeight(BNM::Structures::Unity::Vector3 position) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckHeight", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position);
		}
		/* @brief Orig Type: UnityEngine.Vector3 */
		template <typename T = BNM::Structures::Unity::Vector3> T CheckHeight_1(BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject** hit, BNM::IL2CPP::Il2CppObject** walkable) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckHeight", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, hit, walkable);
		}
		/* @brief Orig Type: UnityEngine.RaycastHit[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T CheckHeightAll(BNM::Structures::Unity::Vector3 position, BNM::IL2CPP::Il2CppObject** numHits) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckHeightAll", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](position, numHits);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DeserializeSettingsCompatibility(BNM::IL2CPP::Il2CppObject* ctx) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DeserializeSettingsCompatibility", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ctx);
		}
		
	};
}
