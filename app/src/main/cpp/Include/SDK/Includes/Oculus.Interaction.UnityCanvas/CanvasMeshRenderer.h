#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace UnityCanvas {
			class CanvasMeshRenderer : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.UnityCanvas", "CanvasMeshRenderer", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T MainTexShaderID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MainTexShaderID");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_MainTexShaderID(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MainTexShaderID");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.UnityCanvas.CanvasRenderTexture */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _canvasRenderTexture() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_canvasRenderTexture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.UnityCanvas.CanvasRenderTexture */
				void set__canvasRenderTexture(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_canvasRenderTexture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.MeshRenderer */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _meshRenderer() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_meshRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.MeshRenderer */
				void set__meshRenderer(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_meshRenderer");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _renderingMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renderingMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__renderingMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_renderingMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _useAlphaToMask() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_useAlphaToMask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__useAlphaToMask(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_useAlphaToMask");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _alphaCutoutThreshold() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_alphaCutoutThreshold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__alphaCutoutThreshold(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_alphaCutoutThreshold");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Material */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _material() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_material");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Material */
				void set__material(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_material");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _started() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__started(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.UnityCanvas.RenderingMode */
				template <typename T = int> T get_RenderingMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RenderingMode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetShaderName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetShaderName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetAdditionalProperties(BNM::IL2CPP::Il2CppObject* block) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetAdditionalProperties", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](block);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetAlphaCutoutThreshold() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAlphaCutoutThreshold", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T HandleUpdateRenderTexture(BNM::IL2CPP::Il2CppObject* texture) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleUpdateRenderTexture", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](texture);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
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
				template <typename T = void> T InjectAllCanvasMeshRenderer(BNM::IL2CPP::Il2CppObject* canvasRenderTexture, BNM::IL2CPP::Il2CppObject* meshRenderer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllCanvasMeshRenderer", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvasRenderTexture, meshRenderer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectCanvasRenderTexture(BNM::IL2CPP::Il2CppObject* canvasRenderTexture) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectCanvasRenderTexture", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvasRenderTexture);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectMeshRenderer(BNM::IL2CPP::Il2CppObject* meshRenderer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectMeshRenderer", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](meshRenderer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalRenderingMode(int renderingMode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalRenderingMode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](renderingMode);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalAlphaCutoutThreshold(float alphaCutoutThreshold) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalAlphaCutoutThreshold", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](alphaCutoutThreshold);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalUseAlphaToMask(bool useAlphaToMask) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalUseAlphaToMask", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](useAlphaToMask);
				}
				
			};
		}
	}
}
