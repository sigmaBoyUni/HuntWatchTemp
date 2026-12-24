#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace UnityCanvas {
			class CanvasRenderTexture : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.UnityCanvas", "CanvasRenderTexture", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T DEFAULT_UI_LAYERMASK() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEFAULT_UI_LAYERMASK");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				static void set_DEFAULT_UI_LAYERMASK(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DEFAULT_UI_LAYERMASK");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2Int */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T DEFAULT_TEXTURE_RES() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DEFAULT_TEXTURE_RES");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2Int */
				static void set_DEFAULT_TEXTURE_RES(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("DEFAULT_TEXTURE_RES");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Canvas */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _canvas() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_canvas");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Canvas */
				void set__canvas(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_canvas");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _renderScale() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renderScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__renderScale(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_renderScale");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.UnityCanvas.CanvasRenderTexture/DriveMode */
				template <typename T = int> T _dimensionsDriveMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_dimensionsDriveMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.UnityCanvas.CanvasRenderTexture/DriveMode */
				void set__dimensionsDriveMode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_dimensionsDriveMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector2Int */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _resolution() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_resolution");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector2Int */
				void set__resolution(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_resolution");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _generateMipMaps() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_generateMipMaps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__generateMipMaps(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_generateMipMaps");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T _pixelsPerUnit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pixelsPerUnit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set__pixelsPerUnit(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_pixelsPerUnit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.LayerMask */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _renderingLayers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_renderingLayers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.LayerMask */
				void set__renderingLayers(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_renderingLayers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Action`1<UnityEngine.Texture> */
				template <typename T = void* /*GENERICTYPE*/> T OnUpdateRenderTexture() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnUpdateRenderTexture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Action`1<UnityEngine.Texture> */
				void set_OnUpdateRenderTexture(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("OnUpdateRenderTexture");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.UnityCanvas.CanvasRenderTexture/TransformChangeListener */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _listener() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_listener");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.UnityCanvas.CanvasRenderTexture/TransformChangeListener */
				void set__listener(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_listener");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.RenderTexture */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _tex() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_tex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.RenderTexture */
				void set__tex(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_tex");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Camera */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _camera() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_camera");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Camera */
				void set__camera(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_camera");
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
				
				/* @brief Orig Type: UnityEngine.LayerMask */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_RenderingLayers() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RenderingLayers", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_RenderScale() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RenderScale", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_RenderScale(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_RenderScale", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Camera */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OverlayCamera() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OverlayCamera", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Texture */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Texture() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Texture", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector2Int */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CalcAutoResolution() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcAutoResolution", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector2Int */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetBaseResolutionToUse() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBaseResolutionToUse", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector2Int */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetScaledResolutionToUse() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetScaledResolutionToUse", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T PixelsToUnits(float pixels) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PixelsToUnits", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pixels);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T UnitsToPixels(float units) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnitsToPixels", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](units);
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
				template <typename T = void> T WhenCanvasRectTransformDimensionsChanged() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("WhenCanvasRectTransformDimensionsChanged", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateCamera() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCamera", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateRenderTexture() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateRenderTexture", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateOrthoSize() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateOrthoSize", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UpdateCameraCullingMask() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCameraCullingMask", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.GameObject */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateChildObject(BNM::Structures::Mono::String* name) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateChildObject", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllCanvasRenderTexture(BNM::IL2CPP::Il2CppObject* canvas, int pixelsPerUnit, int renderScale, BNM::IL2CPP::Il2CppObject* renderingLayers, bool generateMipMaps) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllCanvasRenderTexture", 5);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvas, pixelsPerUnit, renderScale, renderingLayers, generateMipMaps);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectCanvas(BNM::IL2CPP::Il2CppObject* canvas) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectCanvas", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](canvas);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectPixelsPerUnit(int pixelsPerUnit) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectPixelsPerUnit", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pixelsPerUnit);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectRenderScale(int renderScale) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRenderScale", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](renderScale);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectRenderingLayers(BNM::IL2CPP::Il2CppObject* renderingLayers) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectRenderingLayers", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](renderingLayers);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectGenerateMipMaps(bool generateMipMaps) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectGenerateMipMaps", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](generateMipMaps);
				}
				
			};
		}
	}
}
