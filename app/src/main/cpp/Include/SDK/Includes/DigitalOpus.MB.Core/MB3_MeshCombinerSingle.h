#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_MeshCombinerSingle : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_MeshCombinerSingle", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
				template <typename T = void* /*GENERICTYPE*/> T objectsInCombinedMesh() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objectsInCombinedMesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
				void set_objectsInCombinedMesh(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("objectsInCombinedMesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T lightmapIndex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lightmapIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_lightmapIndex(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lightmapIndex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB3_MeshCombinerSingle/MB_DynamicGameObject> */
				template <typename T = void* /*GENERICTYPE*/> T mbDynamicObjectsInCombinedMesh() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mbDynamicObjectsInCombinedMesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB3_MeshCombinerSingle/MB_DynamicGameObject> */
				void set_mbDynamicObjectsInCombinedMesh(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("mbDynamicObjectsInCombinedMesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.GameObject,DigitalOpus.MB.Core.MB3_MeshCombinerSingle/MB_DynamicGameObject> */
				template <typename T = void* /*GENERICTYPE*/> T _instance2combined_map() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_instance2combined_map");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.GameObject,DigitalOpus.MB.Core.MB3_MeshCombinerSingle/MB_DynamicGameObject> */
				void set__instance2combined_map(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_instance2combined_map");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T verts() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("verts");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3[] */
				void set_verts(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("verts");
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
				/* @brief Orig Type: UnityEngine.Vector4[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T tangents() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tangents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector4[] */
				void set_tangents(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("tangents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T uvs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uvs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2[] */
				void set_uvs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("uvs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T uvsSliceIdx() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uvsSliceIdx");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single[] */
				void set_uvsSliceIdx(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("uvsSliceIdx");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T uv2s() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uv2s");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2[] */
				void set_uv2s(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("uv2s");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T uv3s() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uv3s");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2[] */
				void set_uv3s(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("uv3s");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T uv4s() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uv4s");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2[] */
				void set_uv4s(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("uv4s");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T uv5s() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uv5s");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2[] */
				void set_uv5s(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("uv5s");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T uv6s() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uv6s");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2[] */
				void set_uv6s(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("uv6s");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T uv7s() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uv7s");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2[] */
				void set_uv7s(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("uv7s");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T uv8s() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("uv8s");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2[] */
				void set_uv8s(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("uv8s");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Color[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T colors() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colors");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Color[] */
				void set_colors(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("colors");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Matrix4x4[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T bindPoses() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bindPoses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Matrix4x4[] */
				void set_bindPoses(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("bindPoses");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Transform[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T bones() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bones");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Transform[] */
				void set_bones(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("bones");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSingle/MBBlendShape[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T blendShapes() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("blendShapes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSingle/MBBlendShape[] */
				void set_blendShapes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("blendShapes");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSingle/MBBlendShape[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T blendShapesInCombined() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("blendShapesInCombined");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSingle/MBBlendShape[] */
				void set_blendShapesInCombined(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("blendShapesInCombined");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSingle/SerializableIntArray[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T submeshTris() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("submeshTris");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSingle/SerializableIntArray[] */
				void set_submeshTris(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("submeshTris");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSingle/MeshCreationConditions */
				template <typename T = int> T _meshBirth() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_meshBirth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSingle/MeshCreationConditions */
				void set__meshBirth(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_meshBirth");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Mesh */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _mesh() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_mesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Mesh */
				void set__mesh(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_mesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.BoneWeight[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T boneWeights() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("boneWeights");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.BoneWeight[] */
				void set_boneWeights(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("boneWeights");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.GameObject[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T empty() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("empty");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.GameObject[] */
				void set_empty(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("empty");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T emptyIDs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("emptyIDs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				void set_emptyIDs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("emptyIDs");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_textureBakeResults(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_textureBakeResults", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_renderType(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_renderType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_resultSceneObject(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_resultSceneObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSingle/MB_DynamicGameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T instance2Combined_MapGet(BNM::IL2CPP::Il2CppObject* gameObjectID) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("instance2Combined_MapGet", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObjectID);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T instance2Combined_MapAdd(BNM::IL2CPP::Il2CppObject* gameObjectID, BNM::IL2CPP::Il2CppObject* dgo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("instance2Combined_MapAdd", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObjectID, dgo);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T instance2Combined_MapRemove(BNM::IL2CPP::Il2CppObject* gameObjectID) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("instance2Combined_MapRemove", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObjectID);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T instance2Combined_MapTryGetValue(BNM::IL2CPP::Il2CppObject* gameObjectID, BNM::IL2CPP::Il2CppObject** dgo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("instance2Combined_MapTryGetValue", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObjectID, dgo);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T instance2Combined_MapCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("instance2Combined_MapCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T instance2Combined_MapClear() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("instance2Combined_MapClear", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T instance2Combined_MapContainsKey(BNM::IL2CPP::Il2CppObject* gameObjectID) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("instance2Combined_MapContainsKey", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObjectID);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T InstanceID2DGO(int instanceID, BNM::IL2CPP::Il2CppObject** dgoGameObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InstanceID2DGO", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instanceID, dgoGameObject);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetNumObjectsInCombined() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumObjectsInCombined", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
				template <typename T = void* /*GENERICTYPE*/> T GetObjectsInCombined() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectsInCombined", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Mesh */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMesh() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMesh", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetMesh(BNM::IL2CPP::Il2CppObject* m) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMesh", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
				}
				/* @brief Orig Type: UnityEngine.Transform[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBones() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBones", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetLightmapIndex() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLightmapIndex", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetNumVerticesFor(BNM::IL2CPP::Il2CppObject* go) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumVerticesFor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](go);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetNumVerticesFor_1(int instanceID) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumVerticesFor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instanceID);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _Initialize(int numResultMats) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_Initialize", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](numResultMats);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _collectMaterialTriangles(BNM::IL2CPP::Il2CppObject* m, BNM::IL2CPP::Il2CppObject* dgo, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sharedMaterials, BNM::IL2CPP::Il2CppObject* sourceMats2submeshIdx_map) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_collectMaterialTriangles", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m, dgo, sharedMaterials, sourceMats2submeshIdx_map);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _collectOutOfBoundsUVRects2(BNM::IL2CPP::Il2CppObject* m, BNM::IL2CPP::Il2CppObject* dgo, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* sharedMaterials, BNM::IL2CPP::Il2CppObject* sourceMats2submeshIdx_map, void* /*GENERICTYPE*/ meshAnalysisResults, BNM::IL2CPP::Il2CppObject* meshChannelCache) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_collectOutOfBoundsUVRects2", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m, dgo, sharedMaterials, sourceMats2submeshIdx_map, meshAnalysisResults, meshChannelCache);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _validateTextureBakeResults() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_validateTextureBakeResults", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _showHide(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* goToShow, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* goToHide) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_showHide", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](goToShow, goToHide);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _addToCombined(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* goToAdd, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* goToDelete, bool disableRendererInSource) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_addToCombined", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](goToAdd, goToDelete, disableRendererInSource);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _copyAndAdjustUV2FromMesh(BNM::IL2CPP::Il2CppObject* dgo, BNM::IL2CPP::Il2CppObject* mesh, int vertsIdx, BNM::IL2CPP::Il2CppObject* meshChannelsCache) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_copyAndAdjustUV2FromMesh", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dgo, mesh, vertsIdx, meshChannelsCache);
				}
				/* @brief Orig Type: UnityEngine.Transform[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _getBones(BNM::IL2CPP::Il2CppObject* r, bool isSkinnedMeshWithBones) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_getBones", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](r, isSkinnedMeshWithBones);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* uv2GenerationMethod) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uv2GenerationMethod);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ApplyShowHide() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyShowHide", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Apply_1(bool triangles, bool vertices, bool normals, bool tangents, bool uvs, bool uv2, bool uv3, bool uv4, bool colors, bool bones, bool blendShapesFlag, BNM::IL2CPP::Il2CppObject* uv2GenerationMethod) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 12);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangles, vertices, normals, tangents, uvs, uv2, uv3, uv4, colors, bones, blendShapesFlag, uv2GenerationMethod);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Apply_2(bool triangles, bool vertices, bool normals, bool tangents, bool uvs, bool uv2, bool uv3, bool uv4, bool uv5, bool uv6, bool uv7, bool uv8, bool colors, bool bones, bool blendShapesFlag, BNM::IL2CPP::Il2CppObject* uv2GenerationMethod) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 16);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangles, vertices, normals, tangents, uvs, uv2, uv3, uv4, uv5, uv6, uv7, uv8, colors, bones, blendShapesFlag, uv2GenerationMethod);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _numNonZeroLengthSubmeshTris(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* subTris) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_numNonZeroLengthSubmeshTris", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](subTris);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _updateMaterialsOnTargetRenderer(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* subTris, int numNonZeroLengthSubmeshTris) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_updateMaterialsOnTargetRenderer", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](subTris, numNonZeroLengthSubmeshTris);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSingle/SerializableIntArray[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetSubmeshTrisWithShowHideApplied() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSubmeshTrisWithShowHideApplied", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UpdateGameObjects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, bool recalcBounds, bool updateVertices, bool updateNormals, bool updateTangents, bool updateUV, bool updateUV2, bool updateUV3, bool updateUV4, bool updateColors, bool updateSkinningInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGameObjects", 11);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, recalcBounds, updateVertices, updateNormals, updateTangents, updateUV, updateUV2, updateUV3, updateUV4, updateColors, updateSkinningInfo);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UpdateGameObjects_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, bool recalcBounds, bool updateVertices, bool updateNormals, bool updateTangents, bool updateUV, bool updateUV2, bool updateUV3, bool updateUV4, bool updateUV5, bool updateUV6, bool updateUV7, bool updateUV8, bool updateColors, bool updateSkinningInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGameObjects", 15);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, recalcBounds, updateVertices, updateNormals, updateTangents, updateUV, updateUV2, updateUV3, updateUV4, updateUV5, updateUV6, updateUV7, updateUV8, updateColors, updateSkinningInfo);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _updateGameObjects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, bool recalcBounds, bool updateVertices, bool updateNormals, bool updateTangents, bool updateUV, bool updateUV2, bool updateUV3, bool updateUV4, bool updateUV5, bool updateUV6, bool updateUV7, bool updateUV8, bool updateColors, bool updateSkinningInfo) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_updateGameObjects", 15);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, recalcBounds, updateVertices, updateNormals, updateTangents, updateUV, updateUV2, updateUV3, updateUV4, updateUV5, updateUV6, updateUV7, updateUV8, updateColors, updateSkinningInfo);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _updateGameObject(BNM::IL2CPP::Il2CppObject* go, bool updateVertices, bool updateNormals, bool updateTangents, bool updateUV, bool updateUV2, bool updateUV3, bool updateUV4, bool updateUV5, bool updateUV6, bool updateUV7, bool updateUV8, bool updateColors, bool updateSkinningInfo, BNM::IL2CPP::Il2CppObject* meshChannelCache, void* /*GENERICTYPE*/ meshAnalysisResultsCache, BNM::IL2CPP::Il2CppObject* sourceMats2submeshIdx_map, BNM::IL2CPP::Il2CppObject* uVAdjuster) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_updateGameObject", 18);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](go, updateVertices, updateNormals, updateTangents, updateUV, updateUV2, updateUV3, updateUV4, updateUV5, updateUV6, updateUV7, updateUV8, updateColors, updateSkinningInfo, meshChannelCache, meshAnalysisResultsCache, sourceMats2submeshIdx_map, uVAdjuster);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ShowHideGameObjects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* toShow, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* toHide) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShowHideGameObjects", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toShow, toHide);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AddDeleteGameObjects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* deleteGOs, bool disableRendererInSource) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDeleteGameObjects", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, deleteGOs, disableRendererInSource);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AddDeleteGameObjectsByID(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* deleteGOinstanceIDs, bool disableRendererInSource) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDeleteGameObjectsByID", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, deleteGOinstanceIDs, disableRendererInSource);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CombinedMeshContains(BNM::IL2CPP::Il2CppObject* go) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombinedMeshContains", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](go);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearBuffers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearBuffers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Mesh */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T NewMesh() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NewMesh", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearMesh() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearMesh", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearMesh_1(BNM::IL2CPP::Il2CppObject* editorMethods) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearMesh", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](editorMethods);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DisposeRuntimeCreated() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisposeRuntimeCreated", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DestroyMesh() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyMesh", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DestroyMeshEditor(BNM::IL2CPP::Il2CppObject* editorMethods) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyMeshEditor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](editorMethods);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ValidateTargRendererAndMeshAndResultSceneObj() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ValidateTargRendererAndMeshAndResultSceneObj", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Specialized.OrderedDictionary */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BuildSourceMatsToSubmeshIdxMap(int numResultMats) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildSourceMatsToSubmeshIdxMap", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](numResultMats);
				}
				/* @brief Orig Type: UnityEngine.Renderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T BuildSceneHierarchPreBake(DigitalOpus::MB::Core::MB3_MeshCombinerSingle* mom, BNM::IL2CPP::Il2CppObject* root, BNM::IL2CPP::Il2CppObject* m, bool createNewChild, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* objsToBeAdded) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildSceneHierarchPreBake", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](mom, root, m, createNewChild, objsToBeAdded);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T BuildPrefabHierarchy(DigitalOpus::MB::Core::MB3_MeshCombinerSingle* mom, BNM::IL2CPP::Il2CppObject* instantiatedPrefabRoot, BNM::IL2CPP::Il2CppObject* m, bool createNewChild, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* objsToBeAdded) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildPrefabHierarchy", 5);
					return __bnm__method__(mom, instantiatedPrefabRoot, m, createNewChild, objsToBeAdded);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T _ConfigureSceneHierarch(DigitalOpus::MB::Core::MB3_MeshCombinerSingle* mom, BNM::IL2CPP::Il2CppObject* root, BNM::IL2CPP::Il2CppObject* mr, BNM::IL2CPP::Il2CppObject* mf, BNM::IL2CPP::Il2CppObject* smr, BNM::IL2CPP::Il2CppObject* m, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* objsToBeAdded) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_ConfigureSceneHierarch", 7);
					return __bnm__method__(mom, root, mr, mf, smr, m, objsToBeAdded);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _SetLightmapIndexIfPreserveLightmapping(BNM::IL2CPP::Il2CppObject* tr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_SetLightmapIndexIfPreserveLightmapping", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tr);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BuildSceneMeshObject(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, bool createNewChild) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildSceneMeshObject", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, createNewChild);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsMirrored(BNM::IL2CPP::Il2CppObject* tm) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsMirrored", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tm);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckIntegrity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIntegrity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _copyUV2unchangedToSeparateRects() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_copyUV2unchangedToSeparateRects", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Material> */
				template <typename T = void* /*GENERICTYPE*/> T GetMaterialsOnTargetRenderer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterialsOnTargetRenderer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSingle/MBBlendShape[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetBlendShapes(BNM::IL2CPP::Il2CppObject* m, int gameObjectID, BNM::IL2CPP::Il2CppObject* gameObject, void* /*GENERICTYPE*/ meshID2MeshChannels) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBlendShapes", 4);
					return __bnm__method__(m, gameObjectID, gameObject, meshID2MeshChannels);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ApplyBlendShapeFramesToMeshAndBuildMap() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyBlendShapeFramesToMeshAndBuildMap", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T ConvertBlendShapeNameToOutputName(BNM::Structures::Mono::String* bs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConvertBlendShapeNameToOutputName", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ApplyBlendShapeFramesToMeshAndBuildMap_MergeBlendShapesWithTheSameName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyBlendShapeFramesToMeshAndBuildMap_MergeBlendShapesWithTheSameName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T BuildSrcShape2CombinedMap(BNM::IL2CPP::Il2CppObject* map, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildSrcShape2CombinedMap", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](map, bs);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<DigitalOpus.MB.Core.MB3_MeshCombiner/MBBlendShapeKey,DigitalOpus.MB.Core.MB3_MeshCombiner/MBBlendShapeValue> */
				template <typename T = void* /*GENERICTYPE*/> T BuildSourceBlendShapeToCombinedIndexMap() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildSourceBlendShapeToCombinedIndexMap", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _ZeroArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arr, int idx, int length) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_ZeroArray", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](arr, idx, length);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateSkinnedMeshApproximateBounds() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSkinnedMeshApproximateBounds", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateSkinnedMeshApproximateBoundsFromBones() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSkinnedMeshApproximateBoundsFromBones", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateSkinnedMeshApproximateBoundsFromBounds() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSkinnedMeshApproximateBoundsFromBounds", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
