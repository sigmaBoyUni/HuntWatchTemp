#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		class UnpackedMesh : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Technie.PhysicsCreator", "UnpackedMesh", BNM::Image("TechniePhysicsCreator.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.MeshRenderer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T rigidRenderer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rigidRenderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.MeshRenderer */
			void set_rigidRenderer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rigidRenderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T skinnedRenderer() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("skinnedRenderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.SkinnedMeshRenderer */
			void set_skinnedRenderer(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("skinnedRenderer");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Mesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T srcMesh() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("srcMesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Mesh */
			void set_srcMesh(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("srcMesh");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T vertices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("vertices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3[] */
			void set_vertices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("vertices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T normals() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("normals");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3[] */
			void set_normals(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("normals");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.BoneWeight[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T weights() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("weights");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.BoneWeight[] */
			void set_weights(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("weights");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T indices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("indices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set_indices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("indices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Vector3[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T modelSpaceVertices() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("modelSpaceVertices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Vector3[] */
			void set_modelSpaceVertices(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("modelSpaceVertices");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.SkinnedMeshRenderer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SkinnedRenderer() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SkinnedRenderer", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Mesh */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Mesh() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Mesh", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Transform */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ModelSpaceTransform() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ModelSpaceTransform", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_RawVertices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RawVertices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.Vector3[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_ModelSpaceVertices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ModelSpaceVertices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: UnityEngine.BoneWeight[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_BoneWeights() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BoneWeights", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_NumVertices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_NumVertices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_Indices() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Indices", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: Technie.PhysicsCreator.UnpackedMesh */
			template <typename T = Technie::PhysicsCreator::UnpackedMesh*> static T Create(BNM::IL2CPP::Il2CppObject* renderer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Create", 1);
				return __bnm__method__(renderer);
			}
			/* @brief Orig Type: UnityEngine.Vector3 */
			template <typename T = BNM::Structures::Unity::Vector3> static T ApplyBindPoseWeighted(BNM::Structures::Unity::Vector3 inputVertex, BNM::IL2CPP::Il2CppObject* weight, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bindPoses, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bones, BNM::IL2CPP::Il2CppObject* outputLocalSpace) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyBindPoseWeighted", 5);
				return __bnm__method__(inputVertex, weight, bindPoses, bones, outputLocalSpace);
			}
			
		};
	}
}
