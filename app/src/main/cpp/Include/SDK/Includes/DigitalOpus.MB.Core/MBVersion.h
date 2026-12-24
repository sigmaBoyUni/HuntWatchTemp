#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MBVersion : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MBVersion", BNM::Image("MeshBakerCore.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T MB_USING_HDRP() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MB_USING_HDRP");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_MB_USING_HDRP(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("MB_USING_HDRP");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MBVersionInterface */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _MBVersion() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_MBVersion");
					return __bnm__field__();
				}
				/* @param value Orig Type: DigitalOpus.MB.Core.MBVersionInterface */
				static void set__MBVersion(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_MBVersion");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: DigitalOpus.MB.Core.MBVersionInterface */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T _CreateMBVersionConcrete() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("_CreateMBVersionConcrete", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T version() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("version", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetMajorVersion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMajorVersion", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetMinorVersion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMinorVersion", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GetActive(BNM::IL2CPP::Il2CppObject* go) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActive", 1);
					return __bnm__method__(go);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetActive(BNM::IL2CPP::Il2CppObject* go, bool isActive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetActive", 2);
					return __bnm__method__(go, isActive);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetActiveRecursively(BNM::IL2CPP::Il2CppObject* go, bool isActive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetActiveRecursively", 2);
					return __bnm__method__(go, isActive);
				}
				/* @brief Orig Type: UnityEngine.Object[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FindSceneObjectsOfType(BNM::MonoType* t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSceneObjectsOfType", 1);
					return __bnm__method__(t);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsRunningAndMeshNotReadWriteable(BNM::IL2CPP::Il2CppObject* m) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRunningAndMeshNotReadWriteable", 1);
					return __bnm__method__(m);
				}
				/* @brief Orig Type: UnityEngine.Vector2[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetMeshChannel(int channel, BNM::IL2CPP::Il2CppObject* m, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMeshChannel", 3);
					return __bnm__method__(channel, m, LOG_LEVEL);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MeshClear(BNM::IL2CPP::Il2CppObject* m, bool t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MeshClear", 2);
					return __bnm__method__(m, t);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MeshAssignUVChannel(int channel, BNM::IL2CPP::Il2CppObject* m, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* uvs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MeshAssignUVChannel", 3);
					return __bnm__method__(channel, m, uvs);
				}
				/* @brief Orig Type: UnityEngine.Vector4 */
				template <typename T = BNM::Structures::Unity::Vector4> static T GetLightmapTilingOffset(BNM::IL2CPP::Il2CppObject* r) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLightmapTilingOffset", 1);
					return __bnm__method__(r);
				}
				/* @brief Orig Type: UnityEngine.Transform[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetBones(BNM::IL2CPP::Il2CppObject* r, bool isSkinnedMeshWithBones) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBones", 2);
					return __bnm__method__(r, isSkinnedMeshWithBones);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T OptimizeMesh(BNM::IL2CPP::Il2CppObject* m) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OptimizeMesh", 1);
					return __bnm__method__(m);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetBlendShapeFrameCount(BNM::IL2CPP::Il2CppObject* m, int shapeIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBlendShapeFrameCount", 2);
					return __bnm__method__(m, shapeIndex);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> static T GetBlendShapeFrameWeight(BNM::IL2CPP::Il2CppObject* m, int shapeIndex, int frameIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBlendShapeFrameWeight", 3);
					return __bnm__method__(m, shapeIndex, frameIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T GetBlendShapeFrameVertices(BNM::IL2CPP::Il2CppObject* m, int shapeIndex, int frameIndex, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ns, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ts) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBlendShapeFrameVertices", 6);
					return __bnm__method__(m, shapeIndex, frameIndex, vs, ns, ts);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ClearBlendShapes(BNM::IL2CPP::Il2CppObject* m) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearBlendShapes", 1);
					return __bnm__method__(m);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T AddBlendShapeFrame(BNM::IL2CPP::Il2CppObject* m, BNM::Structures::Mono::String* nm, float wt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ns, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ts) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddBlendShapeFrame", 6);
					return __bnm__method__(m, nm, wt, vs, ns, ts);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MaxMeshVertexCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaxMeshVertexCount", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetMeshIndexFormatAndClearMesh(BNM::IL2CPP::Il2CppObject* m, int numVerts, bool vertices, bool justClearTriangles) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMeshIndexFormatAndClearMesh", 4);
					return __bnm__method__(m, numVerts, vertices, justClearTriangles);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T GraphicsUVStartsAtTop() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GraphicsUVStartsAtTop", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsTextureReadable(BNM::IL2CPP::Il2CppObject* tex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTextureReadable", 1);
					return __bnm__method__(tex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T CollectPropertyNames(void* /*GENERICTYPE*/ texPropertyNames, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* shaderTexPropertyNames, void* /*GENERICTYPE*/ _customShaderPropNames, BNM::IL2CPP::Il2CppObject* resultMaterial, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollectPropertyNames", 5);
					return __bnm__method__(texPropertyNames, shaderTexPropertyNames, _customShaderPropNames, resultMaterial, LOG_LEVEL);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DoSpecialRenderPipeline_TexturePackerFastSetup(BNM::IL2CPP::Il2CppObject* cameraGameObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSpecialRenderPipeline_TexturePackerFastSetup", 1);
					return __bnm__method__(cameraGameObject);
				}
				/* @brief Orig Type: UnityEngine.ColorSpace */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T GetProjectColorSpace() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProjectColorSpace", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MBVersion/PipelineType */
				template <typename T = int> static T DetectPipeline() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetectPipeline", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T UnescapeURL(BNM::Structures::Mono::String* url) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnescapeURL", 1);
					return __bnm__method__(url);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsUsingAddressables() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUsingAddressables", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T FindRuntimeMaterialsFromAddresses(BNM::IL2CPP::Il2CppObject* textureBakeResult, BNM::IL2CPP::Il2CppObject* isComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindRuntimeMaterialsFromAddresses", 2);
					return __bnm__method__(textureBakeResult, isComplete);
				}
				
			};
		}
	}
}
