#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class RigidColliderCreator : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "RigidColliderCreator", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			/* @brief Orig Type: Technie.PhysicsCreator.PaintingData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T paintingData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("paintingData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Technie.PhysicsCreator.PaintingData */
			void set_paintingData(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("paintingData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.HullData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T hullData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hullData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Technie.PhysicsCreator.HullData */
			void set_hullData(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("hullData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.HullMapping> */
			template <typename T = void* /*GENERICTYPE*/> T hullMapping() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hullMapping");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<Technie.PhysicsCreator.HullMapping> */
			void set_hullMapping(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("hullMapping");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Mesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T debugMesh() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("debugMesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Mesh */
			void set_debugMesh(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("debugMesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDestroy() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetGameObject() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGameObject", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T HasEditorData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasEditorData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Technie.PhysicsCreator.IEditorData */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEditorData() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEditorData", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateColliderComponents(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* autoHulls) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateColliderComponents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](autoHulls);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveAllColliders() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAllColliders", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveAllGenerated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAllGenerated", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T IsDeletable(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsDeletable", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T DestroyImmediateWithUndo(BNM::UnityEngine::Object* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyImmediateWithUndo", 1);
				return __bnm__method__(obj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateHullMapping() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateHullMapping", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Approximately(BNM::Structures::Unity::Vector3 lhs, BNM::Structures::Unity::Vector3 rhs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Approximately", 2);
				return __bnm__method__(lhs, rhs);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T Approximately_1(float lhs, float rhs) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Approximately", 2);
				return __bnm__method__(lhs, rhs);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateCollider(BNM::IL2CPP::Il2CppObject* sourceHull) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCollider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sourceHull);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RecreateChildCollider(BNM::IL2CPP::Il2CppObject* mapping) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecreateChildCollider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mapping);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RecreateChildCollider_1(BNM::IL2CPP::Il2CppObject* mapping) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RecreateChildCollider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mapping);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T UpdateCollider(BNM::IL2CPP::Il2CppObject* hull) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCollider", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hull);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAllTypes(int newType) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAllTypes", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newType);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAllMaterials(BNM::IL2CPP::Il2CppObject* newMaterial) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAllMaterials", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newMaterial);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAllAsChild(bool isChild) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAllAsChild", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isChild);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetAllAsTrigger(bool isTrigger) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAllAsTrigger", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isTrigger);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<T> */
			template <typename T = void* /*GENERICTYPE*/> T FindLocal() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindLocal", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsMapped(BNM::IL2CPP::Il2CppObject* hull) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMapped", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hull);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsMapped_1(BNM::IL2CPP::Il2CppObject* col) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMapped", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](col);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsMapped_2(BNM::IL2CPP::Il2CppObject* child) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMapped", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](child);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T AddMapping(BNM::IL2CPP::Il2CppObject* hull, BNM::IL2CPP::Il2CppObject* col, BNM::IL2CPP::Il2CppObject* painterChild) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddMapping", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hull, col, painterChild);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveMapping(BNM::IL2CPP::Il2CppObject* hull) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveMapping", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hull);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.HullMapping */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindMapping(BNM::IL2CPP::Il2CppObject* child) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindMapping", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](child);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.HullMapping */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindMapping_1(BNM::IL2CPP::Il2CppObject* hull) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindMapping", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hull);
			}
			/* @brief Orig Type: Technie.PhysicsCreator.Rigid.Hull */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FindSourceHull(BNM::IL2CPP::Il2CppObject* child) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSourceHull", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](child);
			}
			/* @brief Orig Type: UnityEngine.Collider */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindExistingCollider(void* /*GENERICTYPE*/ mappings, BNM::IL2CPP::Il2CppObject* hull) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindExistingCollider", 2);
				return __bnm__method__(mappings, hull);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CreateAutoHulls(BNM::IL2CPP::Il2CppObject* hull, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* autoHulls) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAutoHulls", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hull, autoHulls);
			}
			/* @brief Orig Type: UnityEngine.GameObject */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateGameObject(BNM::Structures::Mono::String* goName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateGameObject", 1);
				return __bnm__method__(goName);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T AddComponent(BNM::IL2CPP::Il2CppObject* targetObj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddComponent", 1);
				return __bnm__method__(targetObj);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDrawGizmos() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDrawGizmos", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
