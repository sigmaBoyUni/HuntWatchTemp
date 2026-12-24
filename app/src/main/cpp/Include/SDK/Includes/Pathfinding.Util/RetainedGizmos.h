#pragma once
#include <BNMIncludes.hpp>

namespace Pathfinding {
	namespace Util {
		class RetainedGizmos : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Pathfinding.Util", "RetainedGizmos", BNM::Image("AstarPathfindingProject.dll"));
			}
			
			/* @brief Orig Type: System.Collections.Generic.List`1<Pathfinding.Util.RetainedGizmos/MeshWithHash> */
			template <typename T = void* /*GENERICTYPE*/> T meshes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("meshes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Pathfinding.Util.RetainedGizmos/MeshWithHash> */
			void set_meshes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("meshes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.UInt64> */
			template <typename T = void* /*GENERICTYPE*/> T usedHashes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("usedHashes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.UInt64> */
			void set_usedHashes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("usedHashes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.HashSet`1<System.UInt64> */
			template <typename T = void* /*GENERICTYPE*/> T existingHashes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("existingHashes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.HashSet`1<System.UInt64> */
			void set_existingHashes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("existingHashes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Stack`1<UnityEngine.Mesh> */
			template <typename T = void* /*GENERICTYPE*/> T cachedMeshes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedMeshes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Stack`1<UnityEngine.Mesh> */
			void set_cachedMeshes(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("cachedMeshes");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T surfaceMaterial() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("surfaceMaterial");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Material */
			void set_surfaceMaterial(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("surfaceMaterial");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Material */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T lineMaterial() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lineMaterial");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Material */
			void set_lineMaterial(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("lineMaterial");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Pathfinding.Util.GraphGizmoHelper */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSingleFrameGizmoHelper(BNM::IL2CPP::Il2CppObject* active) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSingleFrameGizmoHelper", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](active);
			}
			/* @brief Orig Type: Pathfinding.Util.GraphGizmoHelper */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetGizmoHelper(BNM::IL2CPP::Il2CppObject* active, BNM::IL2CPP::Il2CppObject* hasher) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGizmoHelper", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](active, hasher);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T PoolMesh(BNM::IL2CPP::Il2CppObject* mesh) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PoolMesh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mesh);
			}
			/* @brief Orig Type: UnityEngine.Mesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMesh() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMesh", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasCachedMesh(BNM::IL2CPP::Il2CppObject* hasher) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasCachedMesh", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hasher);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Draw(BNM::IL2CPP::Il2CppObject* hasher) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Draw", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hasher);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T DrawExisting() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DrawExisting", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FinalizeDraw() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FinalizeDraw", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ClearCache() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearCache", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveUnusedMeshes(void* /*GENERICTYPE*/ meshList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveUnusedMeshes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](meshList);
			}
			
		};
	}
}
