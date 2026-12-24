#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace UnityCanvas {
			class OVRCanvasMeshRenderer : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.UnityCanvas", "OVRCanvasMeshRenderer", BNM::Image("Oculus.Interaction.OVR.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.UnityCanvas.CanvasMesh */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _canvasMesh() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_canvasMesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.UnityCanvas.CanvasMesh */
				void set__canvasMesh(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_canvasMesh");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T _runtimeOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_runtimeOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set__runtimeOffset(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("_runtimeOffset");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _enableSuperSampling() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_enableSuperSampling");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__enableSuperSampling(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_enableSuperSampling");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _doUnderlayAntiAliasing() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_doUnderlayAntiAliasing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__doUnderlayAntiAliasing(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_doUnderlayAntiAliasing");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _emulateWhileInEditor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_emulateWhileInEditor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__emulateWhileInEditor(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_emulateWhileInEditor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: OVROverlay */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _overlay() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_overlay");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: OVROverlay */
				void set__overlay(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_overlay");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.UnityCanvas.OVRRenderingMode */
				template <typename T = int> T get_RenderingMode() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RenderingMode", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_ShouldUseOVROverlay() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldUseOVROverlay", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T GetShaderName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetShaderName", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T UseEditorEmulation() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UseEditorEmulation", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetOverlayParameters(int* shape, BNM::IL2CPP::Il2CppObject** position, BNM::IL2CPP::Il2CppObject** scale) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOverlayParameters", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](shape, position, scale);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateOverlay(BNM::IL2CPP::Il2CppObject* texture) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateOverlay", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](texture);
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateChildObject(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateChildObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllOVRCanvasMeshRenderer(BNM::IL2CPP::Il2CppObject* canvasRenderTexture, BNM::IL2CPP::Il2CppObject* meshRenderer, BNM::IL2CPP::Il2CppObject* canvasMesh) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllOVRCanvasMeshRenderer", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvasRenderTexture, meshRenderer, canvasMesh);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectCanvasMesh(BNM::IL2CPP::Il2CppObject* canvasMesh) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectCanvasMesh", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvasMesh);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalRenderingMode(int ovrRenderingMode) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalRenderingMode", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ovrRenderingMode);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalDoUnderlayAntiAliasing(bool doUnderlayAntiAliasing) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalDoUnderlayAntiAliasing", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](doUnderlayAntiAliasing);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectOptionalEnableSuperSampling(bool enableSuperSampling) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectOptionalEnableSuperSampling", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](enableSuperSampling);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Startb__15_0() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<Start>b__15_0", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
