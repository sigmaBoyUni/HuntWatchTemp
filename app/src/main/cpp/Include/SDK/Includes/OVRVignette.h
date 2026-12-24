#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRVignette : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRVignette", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T QUADRATIC_FALLOFF() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("QUADRATIC_FALLOFF");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_QUADRATIC_FALLOFF(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("QUADRATIC_FALLOFF");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Shader */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T VignetteShader() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VignetteShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Shader */
		void set_VignetteShader(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("VignetteShader");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRVignette/MeshComplexityLevel */
		template <typename T = int> T MeshComplexity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MeshComplexity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRVignette/MeshComplexityLevel */
		void set_MeshComplexity(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MeshComplexity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRVignette/FalloffType */
		template <typename T = int> T Falloff() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Falloff");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRVignette/FalloffType */
		void set_Falloff(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Falloff");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T VignetteFieldOfView() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VignetteFieldOfView");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_VignetteFieldOfView(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("VignetteFieldOfView");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T VignetteAspectRatio() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VignetteAspectRatio");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_VignetteAspectRatio(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("VignetteAspectRatio");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T VignetteFalloffDegrees() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VignetteFalloffDegrees");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_VignetteFalloffDegrees(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("VignetteFalloffDegrees");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T VignetteColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VignetteColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set_VignetteColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("VignetteColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Camera */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _Camera() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_Camera");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Camera */
		void set__Camera(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_Camera");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshFilter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _OpaqueMeshFilter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_OpaqueMeshFilter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshFilter */
		void set__OpaqueMeshFilter(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_OpaqueMeshFilter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshFilter */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _TransparentMeshFilter() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_TransparentMeshFilter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshFilter */
		void set__TransparentMeshFilter(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_TransparentMeshFilter");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _OpaqueMeshRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_OpaqueMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshRenderer */
		void set__OpaqueMeshRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_OpaqueMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshRenderer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _TransparentMeshRenderer() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_TransparentMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshRenderer */
		void set__TransparentMeshRenderer(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_TransparentMeshRenderer");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _OpaqueMesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_OpaqueMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Mesh */
		void set__OpaqueMesh(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_OpaqueMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Mesh */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _TransparentMesh() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_TransparentMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Mesh */
		void set__TransparentMesh(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_TransparentMesh");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _OpaqueMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_OpaqueMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set__OpaqueMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_OpaqueMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Material */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _TransparentMaterial() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_TransparentMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Material */
		void set__TransparentMaterial(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_TransparentMaterial");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _ShaderScaleAndOffset0Property() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ShaderScaleAndOffset0Property");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__ShaderScaleAndOffset0Property(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_ShaderScaleAndOffset0Property");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T _ShaderScaleAndOffset1Property() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_ShaderScaleAndOffset1Property");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set__ShaderScaleAndOffset1Property(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_ShaderScaleAndOffset1Property");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector4[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _TransparentScaleAndOffset0() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_TransparentScaleAndOffset0");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector4[] */
		void set__TransparentScaleAndOffset0(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_TransparentScaleAndOffset0");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector4[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _TransparentScaleAndOffset1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_TransparentScaleAndOffset1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector4[] */
		void set__TransparentScaleAndOffset1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_TransparentScaleAndOffset1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector4[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _OpaqueScaleAndOffset0() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_OpaqueScaleAndOffset0");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector4[] */
		void set__OpaqueScaleAndOffset0(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_OpaqueScaleAndOffset0");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector4[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _OpaqueScaleAndOffset1() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_OpaqueScaleAndOffset1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector4[] */
		void set__OpaqueScaleAndOffset1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_OpaqueScaleAndOffset1");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _OpaqueVignetteVisible() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_OpaqueVignetteVisible");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__OpaqueVignetteVisible(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_OpaqueVignetteVisible");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _TransparentVignetteVisible() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_TransparentVignetteVisible");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__TransparentVignetteVisible(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_TransparentVignetteVisible");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetTriangleCount() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTriangleCount", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BuildMeshes() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildMeshes", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BuildMaterials() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BuildMaterials", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDisable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetTanFovAndOffsetForStereoEye(int eye, BNM::IL2CPP::Il2CppObject** tanFovX, BNM::IL2CPP::Il2CppObject** tanFovY, BNM::IL2CPP::Il2CppObject** offsetX, BNM::IL2CPP::Il2CppObject** offsetY) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTanFovAndOffsetForStereoEye", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eye, tanFovX, tanFovY, offsetX, offsetY);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetTanFovAndOffsetForMonoEye(BNM::IL2CPP::Il2CppObject** tanFovX, BNM::IL2CPP::Il2CppObject** tanFovY, BNM::IL2CPP::Il2CppObject** offsetX, BNM::IL2CPP::Il2CppObject** offsetY) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTanFovAndOffsetForMonoEye", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tanFovX, tanFovY, offsetX, offsetY);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T VisibilityTest(float scaleX, float scaleY, float offsetX, float offsetY) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("VisibilityTest", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](scaleX, scaleY, offsetX, offsetY);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EnableRenderers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableRenderers", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DisableRenderers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableRenderers", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPreCull() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPreCull", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPostRender() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPostRender", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnBeginCameraRendering(BNM::IL2CPP::Il2CppObject* context, BNM::IL2CPP::Il2CppObject* camera) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeginCameraRendering", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](context, camera);
		}
		
	};
}
