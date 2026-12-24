#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRPassthroughLayer : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRPassthroughLayer", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: OVRPassthroughLayer/ProjectionSurfaceType */
		template <typename T = int> T projectionSurfaceType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("projectionSurfaceType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPassthroughLayer/ProjectionSurfaceType */
		void set_projectionSurfaceType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("projectionSurfaceType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVROverlay/OverlayType */
		template <typename T = int> T overlayType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overlayType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVROverlay/OverlayType */
		void set_overlayType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("overlayType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T compositionDepth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("compositionDepth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_compositionDepth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("compositionDepth");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T hidden() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("hidden");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_hidden(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("hidden");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T overridePerLayerColorScaleAndOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overridePerLayerColorScaleAndOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_overridePerLayerColorScaleAndOffset(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("overridePerLayerColorScaleAndOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T colorScale() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector4 */
		void set_colorScale(BNM::Structures::Unity::Vector4 value) {
			static BNM::Field<BNM::Structures::Unity::Vector4> __bnm__field__ = StaticClass().GetField("colorScale");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector4 */
		template <typename T = BNM::Structures::Unity::Vector4> T colorOffset() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector4 */
		void set_colorOffset(BNM::Structures::Unity::Vector4 value) {
			static BNM::Field<BNM::Structures::Unity::Vector4> __bnm__field__ = StaticClass().GetField("colorOffset");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPassthroughLayer/ColorMapEditorType */
		template <typename T = int> T colorMapEditorType_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorMapEditorType_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPassthroughLayer/ColorMapEditorType */
		void set_colorMapEditorType_(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("colorMapEditorType_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<OVRPassthroughLayer/ColorMapEditorType,OVRPlugin/InsightPassthroughColorMapType> */
		template <typename T = void* /*GENERICTYPE*/> static T _editorToColorMapType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_editorToColorMapType");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<OVRPassthroughLayer/ColorMapEditorType,OVRPlugin/InsightPassthroughColorMapType> */
		static void set__editorToColorMapType(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_editorToColorMapType");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Gradient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T colorMapEditorGradient() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorMapEditorGradient");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Gradient */
		void set_colorMapEditorGradient(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("colorMapEditorGradient");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T colorMapEditorContrast() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorMapEditorContrast");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_colorMapEditorContrast(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("colorMapEditorContrast");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T colorMapEditorBrightness() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorMapEditorBrightness");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_colorMapEditorBrightness(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("colorMapEditorBrightness");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T colorMapEditorPosterize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorMapEditorPosterize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_colorMapEditorPosterize(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("colorMapEditorPosterize");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T colorMapEditorSaturation() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorMapEditorSaturation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_colorMapEditorSaturation(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("colorMapEditorSaturation");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _colorLutSourceTexture() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colorLutSourceTexture");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Texture2D */
		void set__colorLutSourceTexture(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_colorLutSourceTexture");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Texture2D */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _colorLutTargetTexture() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_colorLutTargetTexture");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Texture2D */
		void set__colorLutTargetTexture(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_colorLutTargetTexture");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T _lutWeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_lutWeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set__lutWeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_lutWeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T _flipLutY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_flipLutY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set__flipLutY(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_flipLutY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPassthroughLayer/Settings */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _settings() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_settings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPassthroughLayer/Settings */
		void set__settings(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_settings");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRCameraRig */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T cameraRig() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cameraRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRCameraRig */
		void set_cameraRig(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cameraRig");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T cameraRigInitialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cameraRigInitialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_cameraRigInitialized(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("cameraRigInitialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T auxGameObject() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("auxGameObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_auxGameObject(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("auxGameObject");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVROverlay */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T passthroughOverlay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("passthroughOverlay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVROverlay */
		void set_passthroughOverlay(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("passthroughOverlay");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.GameObject,OVRPassthroughLayer/PassthroughMeshInstance> */
		template <typename T = void* /*GENERICTYPE*/> T surfaceGameObjects() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("surfaceGameObjects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.GameObject,OVRPassthroughLayer/PassthroughMeshInstance> */
		void set_surfaceGameObjects(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("surfaceGameObjects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRPassthroughLayer/DeferredPassthroughMeshAddition> */
		template <typename T = void* /*GENERICTYPE*/> T deferredSurfaceGameObjects() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("deferredSurfaceGameObjects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRPassthroughLayer/DeferredPassthroughMeshAddition> */
		void set_deferredSurfaceGameObjects(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("deferredSurfaceGameObjects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.List`1<OVRPassthroughLayer/SerializedSurfaceGeometry> */
		template <typename T = void* /*GENERICTYPE*/> T serializedSurfaceGeometry() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("serializedSurfaceGeometry");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<OVRPassthroughLayer/SerializedSurfaceGeometry> */
		void set_serializedSurfaceGeometry(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("serializedSurfaceGeometry");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T textureOpacity_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textureOpacity_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_textureOpacity_(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("textureOpacity_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T edgeRenderingEnabled_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("edgeRenderingEnabled_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_edgeRenderingEnabled_(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("edgeRenderingEnabled_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T edgeColor_() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("edgeColor_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set_edgeColor_(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("edgeColor_");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPlugin/InsightPassthroughColorMapType */
		template <typename T = int> T colorMapType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorMapType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPlugin/InsightPassthroughColorMapType */
		void set_colorMapType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("colorMapType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T styleDirty() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("styleDirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_styleDirty(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("styleDirty");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRPassthroughLayer/StylesHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _stylesHandler() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_stylesHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRPassthroughLayer/StylesHandler */
		void set__stylesHandler(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_stylesHandler");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Gradient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T colorMapNeutralGradient() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("colorMapNeutralGradient");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Gradient */
		static void set_colorMapNeutralGradient(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("colorMapNeutralGradient");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddSurfaceGeometry(BNM::IL2CPP::Il2CppObject* obj, bool updateTransform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSurfaceGeometry", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, updateTransform);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RemoveSurfaceGeometry(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveSurfaceGeometry", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsSurfaceGeometry(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSurfaceGeometry", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_textureOpacity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_textureOpacity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_textureOpacity(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_textureOpacity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_edgeRenderingEnabled() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_edgeRenderingEnabled", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_edgeRenderingEnabled(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_edgeRenderingEnabled", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T get_edgeColor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_edgeColor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_edgeColor(BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_edgeColor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColorMap(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColorMap", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](values);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColorLut(BNM::IL2CPP::Il2CppObject* lut, float weight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColorLut", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lut, weight);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColorLut_1(BNM::IL2CPP::Il2CppObject* lutSource, BNM::IL2CPP::Il2CppObject* lutTarget, float weight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColorLut", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lutSource, lutTarget, weight);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColorMapControls(float contrast, float brightness, float posterize, BNM::IL2CPP::Il2CppObject* gradient, int colorMapType) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColorMapControls", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](contrast, brightness, posterize, gradient, colorMapType);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColorMapMonochromatic(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* values) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColorMapMonochromatic", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](values);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetBrightnessContrastSaturation(float brightness, float contrast, float saturation) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetBrightnessContrastSaturation", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](brightness, contrast, saturation);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DisableColorMap() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisableColorMap", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRPassthroughLayer/ColorMapEditorType */
		template <typename T = int> T get_colorMapEditorType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_colorMapEditorType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_colorMapEditorType(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_colorMapEditorType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetStyleDirty() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetStyleDirty", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddDeferredSurfaceGeometries() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDeferredSurfaceGeometries", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: UnityEngine.Matrix4x4 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTransformMatrixForPassthroughSurfaceObject(BNM::IL2CPP::Il2CppObject* worldFromObj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTransformMatrixForPassthroughSurfaceObject", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](worldFromObj);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T CreateAndAddMesh(BNM::IL2CPP::Il2CppObject* obj, BNM::IL2CPP::Il2CppObject** meshHandle, BNM::IL2CPP::Il2CppObject** instanceHandle, BNM::IL2CPP::Il2CppObject** localToWorld) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateAndAddMesh", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj, meshHandle, instanceHandle, localToWorld);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DestroySurfaceGeometries(bool addBackToDeferredQueue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DestroySurfaceGeometries", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](addBackToDeferredQueue);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateSurfaceGeometryTransforms() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSurfaceGeometryTransforms", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateSurfaceGeometryTransform(BNM::Types::ulong instanceHandle, BNM::IL2CPP::Il2CppObject* localToWorld) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateSurfaceGeometryTransform", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](instanceHandle, localToWorld);
		}
		/* @brief Orig Type: UnityEngine.Gradient */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateNeutralColorMapGradient() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNeutralColorMapGradient", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasControlsBasedColorMap() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasControlsBasedColorMap", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateColorMapFromControls(bool forceUpdate) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateColorMapFromControls", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](forceUpdate);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SyncToOverlay() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncToOverlay", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsUserDefinedAndDoesNotContainSurfaceGeometry() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsUserDefinedAndDoesNotContainSurfaceGeometry", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T ClampWeight(float weight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClampWeight", 1);
			return __bnm__method__(weight);
		}
		/* @brief Orig Type: OVROverlay/OverlayShape */
		template <typename T = int> T get_overlayShape() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_overlayShape", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LateUpdate() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: OVRPlugin/InsightPassthroughStyle2 */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateOvrPluginStyleObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateOvrPluginStyleObject", 0);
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
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
