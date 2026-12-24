#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		namespace Skinned {
			class BoneHullData : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Technie.PhysicsCreator.Skinned", "BoneHullData", BNM::Image("TechniePhysicsCreator.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T targetBoneName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetBoneName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_targetBoneName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("targetBoneName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.Skinned.HullType */
				template <typename T = int> T type() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("type");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.Skinned.HullType */
				void set_type(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("type");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.Skinned.ColliderType */
				template <typename T = int> T colliderType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colliderType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.Skinned.ColliderType */
				void set_colliderType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("colliderType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color */
				template <typename T = BNM::Structures::Unity::Color> T previewColour() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("previewColour");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color */
				void set_previewColour(BNM::Structures::Unity::Color value) {
					static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("previewColour");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Mesh */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T hullMesh() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hullMesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Mesh */
				void set_hullMesh(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("hullMesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.PhysicMaterial */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T material() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("material");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.PhysicMaterial */
				void set_material(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("material");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isTrigger() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isTrigger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isTrigger(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isTrigger");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T minThreshold() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("minThreshold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_minThreshold(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("minThreshold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T maxThreshold() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxThreshold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_maxThreshold(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("maxThreshold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T selectedFaces() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("selectedFaces");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
				void set_selectedFaces(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("selectedFaces");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
				template <typename T = void* /*GENERICTYPE*/> T cachedTriangleVertices() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cachedTriangleVertices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Vector3> */
				void set_cachedTriangleVertices(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("cachedTriangleVertices");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_Name() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_MinThreshold() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MinThreshold", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_MaxThreshold() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_MaxThreshold", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_NumSelectedTriangles() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NumSelectedTriangles", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector3[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_CachedTriangleVertices() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CachedTriangleVertices", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CachedTriangleVertices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CachedTriangleVertices", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsTriangleSelected(int triIndex, BNM::IL2CPP::Il2CppObject* renderer, BNM::IL2CPP::Il2CppObject* targetMesh) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTriangleSelected", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triIndex, renderer, targetMesh);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetSelectedFaces() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSelectedFaces", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddToSelection(int newTriangleIndex, BNM::IL2CPP::Il2CppObject* srcMesh) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToSelection", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newTriangleIndex, srcMesh);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RemoveFromSelection(int existingTriangleIndex, BNM::IL2CPP::Il2CppObject* srcMesh) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFromSelection", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](existingTriangleIndex, srcMesh);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetMinThreshold(float newMinThreshold) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMinThreshold", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newMinThreshold);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetMaxThreshold(float newMaxThreshold) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMaxThreshold", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newMaxThreshold);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetThresholds(float newMinThreshold, float newMaxThreshold, BNM::IL2CPP::Il2CppObject* renderer, BNM::IL2CPP::Il2CppObject* targetMesh) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetThresholds", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newMinThreshold, newMaxThreshold, renderer, targetMesh);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearSelectedFaces() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearSelectedFaces", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetSelectedFaces(void* /*GENERICTYPE*/ newSelectedFaceIndices, BNM::IL2CPP::Il2CppObject* srcMesh) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSelectedFaces", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newSelectedFaceIndices, srcMesh);
				}
				/* @brief Orig Type: UnityEngine.Vector3[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetCachedTriangleVertices() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCachedTriangleVertices", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
