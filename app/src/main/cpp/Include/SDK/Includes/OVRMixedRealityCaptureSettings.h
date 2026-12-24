#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRMixedRealityCaptureSettings : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRMixedRealityCaptureSettings", BNM::Image("Oculus.VR.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T enableMixedReality() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableMixedReality");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_enableMixedReality(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableMixedReality");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T extraHiddenLayers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("extraHiddenLayers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LayerMask */
		void set_extraHiddenLayers(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("extraHiddenLayers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T extraVisibleLayers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("extraVisibleLayers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LayerMask */
		void set_extraVisibleLayers(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("extraVisibleLayers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T dynamicCullingMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dynamicCullingMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_dynamicCullingMask(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("dynamicCullingMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRManager/CompositionMethod */
		template <typename T = int> T compositionMethod() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("compositionMethod");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRManager/CompositionMethod */
		void set_compositionMethod(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("compositionMethod");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T externalCompositionBackdropColorRift() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("externalCompositionBackdropColorRift");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set_externalCompositionBackdropColorRift(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("externalCompositionBackdropColorRift");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T externalCompositionBackdropColorQuest() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("externalCompositionBackdropColorQuest");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set_externalCompositionBackdropColorQuest(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("externalCompositionBackdropColorQuest");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRManager/CameraDevice */
		template <typename T = int> T capturingCameraDevice() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("capturingCameraDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRManager/CameraDevice */
		void set_capturingCameraDevice(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("capturingCameraDevice");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T flipCameraFrameHorizontally() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("flipCameraFrameHorizontally");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_flipCameraFrameHorizontally(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("flipCameraFrameHorizontally");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T flipCameraFrameVertically() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("flipCameraFrameVertically");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_flipCameraFrameVertically(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("flipCameraFrameVertically");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T handPoseStateLatency() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("handPoseStateLatency");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_handPoseStateLatency(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("handPoseStateLatency");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T sandwichCompositionRenderLatency() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sandwichCompositionRenderLatency");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_sandwichCompositionRenderLatency(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("sandwichCompositionRenderLatency");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T sandwichCompositionBufferedFrames() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sandwichCompositionBufferedFrames");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_sandwichCompositionBufferedFrames(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("sandwichCompositionBufferedFrames");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T chromaKeyColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chromaKeyColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set_chromaKeyColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("chromaKeyColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T chromaKeySimilarity() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chromaKeySimilarity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_chromaKeySimilarity(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("chromaKeySimilarity");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T chromaKeySmoothRange() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chromaKeySmoothRange");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_chromaKeySmoothRange(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("chromaKeySmoothRange");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T chromaKeySpillRange() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("chromaKeySpillRange");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_chromaKeySpillRange(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("chromaKeySpillRange");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T useDynamicLighting() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("useDynamicLighting");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_useDynamicLighting(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("useDynamicLighting");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRManager/DepthQuality */
		template <typename T = int> T depthQuality() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("depthQuality");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRManager/DepthQuality */
		void set_depthQuality(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("depthQuality");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T dynamicLightingSmoothFactor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dynamicLightingSmoothFactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_dynamicLightingSmoothFactor(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("dynamicLightingSmoothFactor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T dynamicLightingDepthVariationClampingValue() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dynamicLightingDepthVariationClampingValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_dynamicLightingDepthVariationClampingValue(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("dynamicLightingDepthVariationClampingValue");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRManager/VirtualGreenScreenType */
		template <typename T = int> T virtualGreenScreenType() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("virtualGreenScreenType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRManager/VirtualGreenScreenType */
		void set_virtualGreenScreenType(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("virtualGreenScreenType");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T virtualGreenScreenTopY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("virtualGreenScreenTopY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_virtualGreenScreenTopY(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("virtualGreenScreenTopY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T virtualGreenScreenBottomY() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("virtualGreenScreenBottomY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_virtualGreenScreenBottomY(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("virtualGreenScreenBottomY");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T virtualGreenScreenApplyDepthCulling() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("virtualGreenScreenApplyDepthCulling");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_virtualGreenScreenApplyDepthCulling(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("virtualGreenScreenApplyDepthCulling");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T virtualGreenScreenDepthTolerance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("virtualGreenScreenDepthTolerance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_virtualGreenScreenDepthTolerance(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("virtualGreenScreenDepthTolerance");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRManager/MrcActivationMode */
		template <typename T = int> T mrcActivationMode() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mrcActivationMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRManager/MrcActivationMode */
		void set_mrcActivationMode(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("mrcActivationMode");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRManager/InstantiateMrcCameraDelegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $OVRMixedRealityCaptureConfiguration_instantiateMixedRealityCameraGameObject$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$OVRMixedRealityCaptureConfiguration_instantiateMixedRealityCameraGameObject$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRManager/InstantiateMrcCameraDelegate */
		void set_$OVRMixedRealityCaptureConfiguration_instantiateMixedRealityCameraGameObject$(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$OVRMixedRealityCaptureConfiguration_instantiateMixedRealityCameraGameObject$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T OVRMixedRealityCaptureConfiguration_get_enableMixedReality() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_enableMixedReality", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_enableMixedReality(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_enableMixedReality", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T OVRMixedRealityCaptureConfiguration_get_extraHiddenLayers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_extraHiddenLayers", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_extraHiddenLayers(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_extraHiddenLayers", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T OVRMixedRealityCaptureConfiguration_get_extraVisibleLayers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_extraVisibleLayers", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_extraVisibleLayers(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_extraVisibleLayers", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T OVRMixedRealityCaptureConfiguration_get_dynamicCullingMask() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_dynamicCullingMask", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_dynamicCullingMask(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_dynamicCullingMask", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRManager/CompositionMethod */
		template <typename T = int> T OVRMixedRealityCaptureConfiguration_get_compositionMethod() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_compositionMethod", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_compositionMethod(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_compositionMethod", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T OVRMixedRealityCaptureConfiguration_get_externalCompositionBackdropColorRift() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_externalCompositionBackdropColorRift", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_externalCompositionBackdropColorRift(BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_externalCompositionBackdropColorRift", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T OVRMixedRealityCaptureConfiguration_get_externalCompositionBackdropColorQuest() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_externalCompositionBackdropColorQuest", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_externalCompositionBackdropColorQuest(BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_externalCompositionBackdropColorQuest", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRManager/CameraDevice */
		template <typename T = int> T OVRMixedRealityCaptureConfiguration_get_capturingCameraDevice() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_capturingCameraDevice", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_capturingCameraDevice(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_capturingCameraDevice", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T OVRMixedRealityCaptureConfiguration_get_flipCameraFrameHorizontally() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_flipCameraFrameHorizontally", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_flipCameraFrameHorizontally(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_flipCameraFrameHorizontally", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T OVRMixedRealityCaptureConfiguration_get_flipCameraFrameVertically() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_flipCameraFrameVertically", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_flipCameraFrameVertically(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_flipCameraFrameVertically", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T OVRMixedRealityCaptureConfiguration_get_handPoseStateLatency() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_handPoseStateLatency", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_handPoseStateLatency(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_handPoseStateLatency", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T OVRMixedRealityCaptureConfiguration_get_sandwichCompositionRenderLatency() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_sandwichCompositionRenderLatency", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_sandwichCompositionRenderLatency(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_sandwichCompositionRenderLatency", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T OVRMixedRealityCaptureConfiguration_get_sandwichCompositionBufferedFrames() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_sandwichCompositionBufferedFrames", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_sandwichCompositionBufferedFrames(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_sandwichCompositionBufferedFrames", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T OVRMixedRealityCaptureConfiguration_get_chromaKeyColor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_chromaKeyColor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_chromaKeyColor(BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_chromaKeyColor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T OVRMixedRealityCaptureConfiguration_get_chromaKeySimilarity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_chromaKeySimilarity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_chromaKeySimilarity(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_chromaKeySimilarity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T OVRMixedRealityCaptureConfiguration_get_chromaKeySmoothRange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_chromaKeySmoothRange", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_chromaKeySmoothRange(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_chromaKeySmoothRange", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T OVRMixedRealityCaptureConfiguration_get_chromaKeySpillRange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_chromaKeySpillRange", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_chromaKeySpillRange(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_chromaKeySpillRange", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T OVRMixedRealityCaptureConfiguration_get_useDynamicLighting() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_useDynamicLighting", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_useDynamicLighting(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_useDynamicLighting", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRManager/DepthQuality */
		template <typename T = int> T OVRMixedRealityCaptureConfiguration_get_depthQuality() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_depthQuality", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_depthQuality(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_depthQuality", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T OVRMixedRealityCaptureConfiguration_get_dynamicLightingSmoothFactor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_dynamicLightingSmoothFactor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_dynamicLightingSmoothFactor(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_dynamicLightingSmoothFactor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T OVRMixedRealityCaptureConfiguration_get_dynamicLightingDepthVariationClampingValue() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_dynamicLightingDepthVariationClampingValue", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_dynamicLightingDepthVariationClampingValue(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_dynamicLightingDepthVariationClampingValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRManager/VirtualGreenScreenType */
		template <typename T = int> T OVRMixedRealityCaptureConfiguration_get_virtualGreenScreenType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_virtualGreenScreenType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_virtualGreenScreenType(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_virtualGreenScreenType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T OVRMixedRealityCaptureConfiguration_get_virtualGreenScreenTopY() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_virtualGreenScreenTopY", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_virtualGreenScreenTopY(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_virtualGreenScreenTopY", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T OVRMixedRealityCaptureConfiguration_get_virtualGreenScreenBottomY() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_virtualGreenScreenBottomY", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_virtualGreenScreenBottomY(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_virtualGreenScreenBottomY", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T OVRMixedRealityCaptureConfiguration_get_virtualGreenScreenApplyDepthCulling() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_virtualGreenScreenApplyDepthCulling", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_virtualGreenScreenApplyDepthCulling(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_virtualGreenScreenApplyDepthCulling", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T OVRMixedRealityCaptureConfiguration_get_virtualGreenScreenDepthTolerance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_virtualGreenScreenDepthTolerance", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_virtualGreenScreenDepthTolerance(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_virtualGreenScreenDepthTolerance", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRManager/MrcActivationMode */
		template <typename T = int> T OVRMixedRealityCaptureConfiguration_get_mrcActivationMode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_mrcActivationMode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_mrcActivationMode(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_mrcActivationMode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRManager/InstantiateMrcCameraDelegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T OVRMixedRealityCaptureConfiguration_get_instantiateMixedRealityCameraGameObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.get_instantiateMixedRealityCameraGameObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OVRMixedRealityCaptureConfiguration_set_instantiateMixedRealityCameraGameObject(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OVRMixedRealityCaptureConfiguration.set_instantiateMixedRealityCameraGameObject", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
