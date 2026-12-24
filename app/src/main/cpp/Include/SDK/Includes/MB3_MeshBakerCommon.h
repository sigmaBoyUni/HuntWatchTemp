#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class MB3_MeshBakerCommon : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "MB3_MeshBakerCommon", BNM::Image("MeshBakerCore.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> T objsToMesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("objsToMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		void set_objsToMesh(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("objsToMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T useObjsToMeshFromTexBaker() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useObjsToMeshFromTexBaker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_useObjsToMeshFromTexBaker(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useObjsToMeshFromTexBaker");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T clearBuffersAfterBake() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clearBuffersAfterBake");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_clearBuffersAfterBake(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("clearBuffersAfterBake");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T bakeAssetsInPlaceFolderPath() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("bakeAssetsInPlaceFolderPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_bakeAssetsInPlaceFolderPath(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("bakeAssetsInPlaceFolderPath");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T resultPrefab() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resultPrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_resultPrefab(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("resultPrefab");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T resultPrefabLeaveInstanceInSceneAfterBake() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("resultPrefabLeaveInstanceInSceneAfterBake");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_resultPrefabLeaveInstanceInSceneAfterBake(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("resultPrefabLeaveInstanceInSceneAfterBake");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T parentSceneObject() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("parentSceneObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_parentSceneObject(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("parentSceneObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: DigitalOpus.MB.Core.MB3_MeshCombiner */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_meshCombiner() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_meshCombiner", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: MB2_TextureBakeResults */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_textureBakeResults() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textureBakeResults", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_textureBakeResults(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_textureBakeResults", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> T GetObjectsToCombineDirty() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectsToCombineDirty", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
		template <typename T = void* /*GENERICTYPE*/> T GetObjectsToCombine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectsToCombine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PurgeNullsFromObjectsToCombine() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PurgeNullsFromObjectsToCombine", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnableDisableSourceObjectRenderers(bool show) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableDisableSourceObjectRenderers", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](show);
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
		template <typename T = void> T DestroyMesh() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyMesh", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroyMeshEditor(BNM::IL2CPP::Il2CppObject* editorMethods) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroyMeshEditor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](editorMethods);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetNumObjectsInCombined() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumObjectsInCombined", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetNumVerticesFor(BNM::IL2CPP::Il2CppObject* go) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumVerticesFor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](go);
		}
		/* @brief Orig Type: MB3_TextureBaker */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTextureBaker() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTextureBaker", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* uv2GenerationMethod) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uv2GenerationMethod);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Apply_1(bool triangles, bool vertices, bool normals, bool tangents, bool uvs, bool uv2, bool uv3, bool uv4, bool colors, bool bones, bool blendShapesFlag, BNM::IL2CPP::Il2CppObject* uv2GenerationMethod) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 12);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangles, vertices, normals, tangents, uvs, uv2, uv3, uv4, colors, bones, blendShapesFlag, uv2GenerationMethod);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CombinedMeshContains(BNM::IL2CPP::Il2CppObject* go) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombinedMeshContains", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](go);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateGameObjects(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGameObjects", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateGameObjects_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, bool updateBounds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGameObjects", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, updateBounds);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateGameObjects_2(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, bool recalcBounds, bool updateVertices, bool updateNormals, bool updateTangents, bool updateUV, bool updateUV1, bool updateUV2, bool updateColors, bool updateSkinningInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGameObjects", 10);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, recalcBounds, updateVertices, updateNormals, updateTangents, updateUV, updateUV1, updateUV2, updateColors, updateSkinningInfo);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T UpdateGameObjects_3(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, bool recalcBounds, bool updateVertices, bool updateNormals, bool updateTangents, bool updateUV, bool updateUV2, bool updateUV3, bool updateUV4, bool updateUV5, bool updateUV6, bool updateUV7, bool updateUV8, bool updateColors, bool updateSkinningInfo) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateGameObjects", 15);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, recalcBounds, updateVertices, updateNormals, updateTangents, updateUV, updateUV2, updateUV3, updateUV4, updateUV5, updateUV6, updateUV7, updateUV8, updateColors, updateSkinningInfo);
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
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _ValidateForUpdateSkinnedMeshBounds() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_ValidateForUpdateSkinnedMeshBounds", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
