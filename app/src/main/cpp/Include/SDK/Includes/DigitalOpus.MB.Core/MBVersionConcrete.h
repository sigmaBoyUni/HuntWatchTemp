#pragma once
#include <BNMIncludes.hpp>

namespace DigitalOpus {
	namespace MB {
		namespace Core {
			class MBVersionConcrete : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("DigitalOpus.MB.Core", "MBVersionConcrete", BNM::Image("MeshBakerCore.dll"));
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
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T version() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("version", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetMajorVersion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMajorVersion", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetMinorVersion() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMinorVersion", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetActive(BNM::IL2CPP::Il2CppObject* go) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActive", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](go);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetActive(BNM::IL2CPP::Il2CppObject* go, bool isActive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetActive", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](go, isActive);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetActiveRecursively(BNM::IL2CPP::Il2CppObject* go, bool isActive) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetActiveRecursively", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](go, isActive);
				}
				/* @brief Orig Type: UnityEngine.Object[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T FindSceneObjectsOfType(BNM::MonoType* t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindSceneObjectsOfType", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OptimizeMesh(BNM::IL2CPP::Il2CppObject* m) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OptimizeMesh", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsRunningAndMeshNotReadWriteable(BNM::IL2CPP::Il2CppObject* m) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRunningAndMeshNotReadWriteable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
				}
				/* @brief Orig Type: UnityEngine.Vector2[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMeshUV1s(BNM::IL2CPP::Il2CppObject* m, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMeshUV1s", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m, LOG_LEVEL);
				}
				/* @brief Orig Type: UnityEngine.Vector2[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetMeshUVChannel(int channel, BNM::IL2CPP::Il2CppObject* m, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMeshUVChannel", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, m, LOG_LEVEL);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MeshClear(BNM::IL2CPP::Il2CppObject* m, bool t) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MeshClear", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m, t);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T MeshAssignUVChannel(int channel, BNM::IL2CPP::Il2CppObject* m, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* uvs) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MeshAssignUVChannel", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](channel, m, uvs);
				}
				/* @brief Orig Type: UnityEngine.Vector4 */
				template <typename T = BNM::Structures::Unity::Vector4> T GetLightmapTilingOffset(BNM::IL2CPP::Il2CppObject* r) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetLightmapTilingOffset", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](r);
				}
				/* @brief Orig Type: UnityEngine.Transform[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T GetBones(BNM::IL2CPP::Il2CppObject* r, bool isSkinnedMeshWithBones) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBones", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](r, isSkinnedMeshWithBones);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T GetBlendShapeFrameCount(BNM::IL2CPP::Il2CppObject* m, int shapeIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBlendShapeFrameCount", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m, shapeIndex);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetBlendShapeFrameWeight(BNM::IL2CPP::Il2CppObject* m, int shapeIndex, int frameIndex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBlendShapeFrameWeight", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m, shapeIndex, frameIndex);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T GetBlendShapeFrameVertices(BNM::IL2CPP::Il2CppObject* m, int shapeIndex, int frameIndex, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ns, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ts) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBlendShapeFrameVertices", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m, shapeIndex, frameIndex, vs, ns, ts);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ClearBlendShapes(BNM::IL2CPP::Il2CppObject* m) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearBlendShapes", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T AddBlendShapeFrame(BNM::IL2CPP::Il2CppObject* m, BNM::Structures::Mono::String* nm, float wt, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* vs, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ns, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* ts) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddBlendShapeFrame", 6);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m, nm, wt, vs, ns, ts);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T MaxMeshVertexCount() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MaxMeshVertexCount", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetMeshIndexFormatAndClearMesh(BNM::IL2CPP::Il2CppObject* m, int numVerts, bool vertices, bool justClearTriangles) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMeshIndexFormatAndClearMesh", 4);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](m, numVerts, vertices, justClearTriangles);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GraphicsUVStartsAtTop() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GraphicsUVStartsAtTop", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsTextureReadable(BNM::IL2CPP::Il2CppObject* tex) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsTextureReadable", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tex);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T CollectPropertyNames(void* /*GENERICTYPE*/ texPropertyNames, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* shaderTexPropertyNames, void* /*GENERICTYPE*/ _customShaderPropNames, BNM::IL2CPP::Il2CppObject* resultMaterial, int LOG_LEVEL) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CollectPropertyNames", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](texPropertyNames, shaderTexPropertyNames, _customShaderPropNames, resultMaterial, LOG_LEVEL);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DoSpecialRenderPipeline_TexturePackerFastSetup(BNM::IL2CPP::Il2CppObject* cameraGameObject) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSpecialRenderPipeline_TexturePackerFastSetup", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cameraGameObject);
				}
				/* @brief Orig Type: UnityEngine.ColorSpace */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetProjectColorSpace() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetProjectColorSpace", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: DigitalOpus.MB.Core.MBVersion/PipelineType */
				template <typename T = int> T DetectPipeline() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DetectPipeline", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T UnescapeURL(BNM::Structures::Mono::String* url) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnescapeURL", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](url);
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T FindRuntimeMaterialsFromAddresses(BNM::IL2CPP::Il2CppObject* texBakeResult, BNM::IL2CPP::Il2CppObject* isComplete) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindRuntimeMaterialsFromAddresses", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](texBakeResult, isComplete);
				}
				
			};
		}
	}
}
