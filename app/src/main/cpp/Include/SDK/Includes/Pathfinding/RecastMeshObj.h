#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	class RecastMeshObj : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Pathfinding", "RecastMeshObj", BNM::Image("AstarPathfindingProject.dll"));
		}
		
		/* @brief Orig Type: Pathfinding.RecastBBTree */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T tree() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tree");
			return __bnm__field__();
		}
		/* @param value Orig Type: Pathfinding.RecastBBTree */
		static void set_tree(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("tree");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.RecastMeshObj> */
		template <typename T = void* /*GENERICTYPE*/> static T dynamicMeshObjs() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dynamicMeshObjs");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.RecastMeshObj> */
		static void set_dynamicMeshObjs(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("dynamicMeshObjs");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T bounds() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bounds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Bounds */
		void set_bounds(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("bounds");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T dynamic() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dynamic");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_dynamic(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("dynamic");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T area() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("area");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_area(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("area");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _dynamic() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dynamic");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__dynamic(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_dynamic");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T registered() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("registered");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_registered(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("registered");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetAllInBounds(void* /*GENERICTYPE*/ buffer, BNM::IL2CPP::Il2CppObject* bounds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAllInBounds", 2);
			return __bnm__method__(buffer, bounds);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Register() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RecalculateBounds() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecalculateBounds", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Bounds */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBounds() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBounds", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.MeshFilter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMeshFilter() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMeshFilter", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Collider */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetCollider() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCollider", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
