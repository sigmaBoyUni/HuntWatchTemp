#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MeshChannelsCache : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MeshChannelsCache", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: DigitalOpus.MB.Core.MB2_LogLevel */
		template <typename T = int> T LOG_LEVEL() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LOG_LEVEL");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB2_LogLevel */
		void set_LOG_LEVEL(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LOG_LEVEL");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB2_LightmapOptions */
		template <typename T = int> T lightmapOption() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("lightmapOption");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: DigitalOpus.MB.Core.MB2_LightmapOptions */
		void set_lightmapOption(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("lightmapOption");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,DigitalOpus.MB.Core.MB3_MeshCombinerSingle/MeshChannels> */
		template <typename T = void* /*GENERICTYPE*/> T meshID2MeshChannels() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("meshID2MeshChannels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,DigitalOpus.MB.Core.MB3_MeshCombinerSingle/MeshChannels> */
		void set_meshID2MeshChannels(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("meshID2MeshChannels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> T _HALF_UV() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_HALF_UV");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		void set__HALF_UV(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("_HALF_UV");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetVertices(BNM::IL2CPP::Il2CppObject* m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVertices", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetNormals(BNM::IL2CPP::Il2CppObject* m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNormals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
		}
		/* @brief Orig Type: UnityEngine.Vector4[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetTangents(BNM::IL2CPP::Il2CppObject* m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTangents", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
		}
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetUv0Raw(BNM::IL2CPP::Il2CppObject* m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUv0Raw", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
		}
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetUv0Modified(BNM::IL2CPP::Il2CppObject* m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUv0Modified", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
		}
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetUv2Modified(BNM::IL2CPP::Il2CppObject* m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUv2Modified", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
		}
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetUVChannel(int channel, BNM::IL2CPP::Il2CppObject* m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetUVChannel", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, m);
		}
		/* @brief Orig Type: UnityEngine.Color[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetColors(BNM::IL2CPP::Il2CppObject* m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetColors", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBindposes(BNM::IL2CPP::Il2CppObject* r, BNM::IL2CPP::Il2CppObject** isSkinnedMeshWithBones) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBindposes", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](r, isSkinnedMeshWithBones);
		}
		/* @brief Orig Type: UnityEngine.BoneWeight[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBoneWeights(BNM::IL2CPP::Il2CppObject* r, int numVertsInMeshBeingAdded, bool isSkinnedMeshWithBones) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBoneWeights", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](r, numVertsInMeshBeingAdded, isSkinnedMeshWithBones);
		}
		/* @brief Orig Type: System.Int32[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetTriangles(BNM::IL2CPP::Il2CppObject* m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTriangles", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
		}
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_MeshCombinerSingle/MBBlendShape[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBlendShapes(BNM::IL2CPP::Il2CppObject* m, int gameObjectID, BNM::IL2CPP::Il2CppObject* gameObject) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBlendShapes", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m, gameObjectID, gameObject);
		}
		/* @brief Orig Type: UnityEngine.Color[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _getMeshColors(BNM::IL2CPP::Il2CppObject* m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_getMeshColors", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
		}
		/* @brief Orig Type: UnityEngine.Vector3[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _getMeshNormals(BNM::IL2CPP::Il2CppObject* m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_getMeshNormals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
		}
		/* @brief Orig Type: UnityEngine.Vector4[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _getMeshTangents(BNM::IL2CPP::Il2CppObject* m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_getMeshTangents", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
		}
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _getMeshUVs(BNM::IL2CPP::Il2CppObject* m) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_getMeshUVs", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
		}
		/* @brief Orig Type: UnityEngine.Vector2[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _getMeshUV2s(BNM::IL2CPP::Il2CppObject* m, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* uv2modified) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_getMeshUV2s", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m, uv2modified);
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _getBindPoses(BNM::IL2CPP::Il2CppObject* r, BNM::IL2CPP::Il2CppObject** isSkinnedMeshWithBones) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_getBindPoses", 2);
			return __bnm__method__(r, isSkinnedMeshWithBones);
		}
		/* @brief Orig Type: UnityEngine.BoneWeight[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _getBoneWeights(BNM::IL2CPP::Il2CppObject* r, int numVertsInMeshBeingAdded, bool isSkinnedMeshWithBones) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_getBoneWeights", 3);
			return __bnm__method__(r, numVertsInMeshBeingAdded, isSkinnedMeshWithBones);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T _generateTangents(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* triangles, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* verts, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* uvs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* normals, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* outTangents) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_generateTangents", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangles, verts, uvs, normals, outTangents);
		}
		
	};
}
