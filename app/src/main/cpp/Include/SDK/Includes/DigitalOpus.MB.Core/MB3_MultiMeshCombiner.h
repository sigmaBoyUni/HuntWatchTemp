#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MB3_MultiMeshCombiner : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MB3_MultiMeshCombiner", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.GameObject[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T empty() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("empty");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.GameObject[] */
				static void set_empty(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("empty");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T emptyIDs() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("emptyIDs");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_emptyIDs(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("emptyIDs");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,DigitalOpus.MB.Core.MB3_MultiMeshCombiner/CombinedMesh> */
				template <typename T = void* /*GENERICTYPE*/> T obj2MeshCombinerMap() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("obj2MeshCombinerMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.Int32,DigitalOpus.MB.Core.MB3_MultiMeshCombiner/CombinedMesh> */
				void set_obj2MeshCombinerMap(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("obj2MeshCombinerMap");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB3_MultiMeshCombiner/CombinedMesh> */
				template <typename T = void* /*GENERICTYPE*/> T meshCombiners() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("meshCombiners");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<DigitalOpus.MB.Core.MB3_MultiMeshCombiner/CombinedMesh> */
				void set_meshCombiners(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("meshCombiners");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _maxVertsInMesh() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_maxVertsInMesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__maxVertsInMesh(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_maxVertsInMesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: DigitalOpus.MB.Core.MB2_LogLevel */
				template <typename T = int> T get_LOG_LEVEL() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LOG_LEVEL", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_LOG_LEVEL(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_LOG_LEVEL", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_validationLevel(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_validationLevel", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MB2_ValidationLevel */
				template <typename T = int> T get_validationLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_validationLevel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_maxVertsInMesh() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maxVertsInMesh", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_maxVertsInMesh(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maxVertsInMesh", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetNumVerticesFor_1(int gameObjectID) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNumVerticesFor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gameObjectID);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.GameObject> */
				template <typename T = void* /*GENERICTYPE*/> T GetObjectsInCombined() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectsInCombined", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetLightmapIndex() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLightmapIndex", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CombinedMeshContains(BNM::IL2CPP::Il2CppObject* go) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CombinedMeshContains", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](go);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _validateTextureBakeResults() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_validateTextureBakeResults", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Apply(BNM::IL2CPP::Il2CppObject* uv2GenerationMethod) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](uv2GenerationMethod);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Apply_1(bool triangles, bool vertices, bool normals, bool tangents, bool uvs, bool uv2, bool uv3, bool uv4, bool colors, bool bones, bool blendShapeFlag, BNM::IL2CPP::Il2CppObject* uv2GenerationMethod) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 12);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangles, vertices, normals, tangents, uvs, uv2, uv3, uv4, colors, bones, blendShapeFlag, uv2GenerationMethod);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Apply_2(bool triangles, bool vertices, bool normals, bool tangents, bool uvs, bool uv2, bool uv3, bool uv4, bool uv5, bool uv6, bool uv7, bool uv8, bool colors, bool bones, bool blendShapesFlag, BNM::IL2CPP::Il2CppObject* uv2GenerationMethod) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Apply", 16);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](triangles, vertices, normals, tangents, uvs, uv2, uv3, uv4, uv5, uv6, uv7, uv8, colors, bones, blendShapesFlag, uv2GenerationMethod);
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
				template <typename T = bool> T _validate(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* deleteGOinstanceIDs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_validate", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, deleteGOinstanceIDs);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _distributeAmongBakers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* deleteGOinstanceIDs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_distributeAmongBakers", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, deleteGOinstanceIDs);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _bakeStep1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* gos, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* deleteGOinstanceIDs, bool disableRendererInSource) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_bakeStep1", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](gos, deleteGOinstanceIDs, disableRendererInSource);
				}
				/* @brief Orig Type: System.Collections.Generic.Dictionary`2<DigitalOpus.MB.Core.MB3_MeshCombiner/MBBlendShapeKey,DigitalOpus.MB.Core.MB3_MeshCombiner/MBBlendShapeValue> */
				template <typename T = void* /*GENERICTYPE*/> T BuildSourceBlendShapeToCombinedIndexMap() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildSourceBlendShapeToCombinedIndexMap", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearBuffers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearBuffers", 0);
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
				/* @brief Orig Type: System.Void */
				template <typename T = void> T _setMBValues(BNM::IL2CPP::Il2CppObject* targ) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_setMBValues", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targ);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Material> */
				template <typename T = void* /*GENERICTYPE*/> T GetMaterialsOnTargetRenderer() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMaterialsOnTargetRenderer", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckIntegrity() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIntegrity", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
