#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRMixedRealityCaptureConfiguration
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRMixedRealityCaptureConfiguration", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_enableMixedReality() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableMixedReality", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_enableMixedReality(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableMixedReality", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_extraHiddenLayers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_extraHiddenLayers", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_extraHiddenLayers(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_extraHiddenLayers", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_extraVisibleLayers() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_extraVisibleLayers", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_extraVisibleLayers(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_extraVisibleLayers", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_dynamicCullingMask() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dynamicCullingMask", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_dynamicCullingMask(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dynamicCullingMask", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRManager/CompositionMethod */
		template <typename T = int> T get_compositionMethod() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_compositionMethod", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_compositionMethod(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_compositionMethod", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T get_externalCompositionBackdropColorRift() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_externalCompositionBackdropColorRift", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_externalCompositionBackdropColorRift(BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_externalCompositionBackdropColorRift", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T get_externalCompositionBackdropColorQuest() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_externalCompositionBackdropColorQuest", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_externalCompositionBackdropColorQuest(BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_externalCompositionBackdropColorQuest", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRManager/CameraDevice */
		template <typename T = int> T get_capturingCameraDevice() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_capturingCameraDevice", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_capturingCameraDevice(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_capturingCameraDevice", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_flipCameraFrameHorizontally() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flipCameraFrameHorizontally", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_flipCameraFrameHorizontally(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_flipCameraFrameHorizontally", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_flipCameraFrameVertically() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flipCameraFrameVertically", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_flipCameraFrameVertically(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_flipCameraFrameVertically", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_handPoseStateLatency() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_handPoseStateLatency", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_handPoseStateLatency(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_handPoseStateLatency", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_sandwichCompositionRenderLatency() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sandwichCompositionRenderLatency", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_sandwichCompositionRenderLatency(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sandwichCompositionRenderLatency", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_sandwichCompositionBufferedFrames() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_sandwichCompositionBufferedFrames", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_sandwichCompositionBufferedFrames(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_sandwichCompositionBufferedFrames", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T get_chromaKeyColor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_chromaKeyColor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_chromaKeyColor(BNM::Structures::Unity::Color $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_chromaKeyColor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_chromaKeySimilarity() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_chromaKeySimilarity", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_chromaKeySimilarity(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_chromaKeySimilarity", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_chromaKeySmoothRange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_chromaKeySmoothRange", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_chromaKeySmoothRange(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_chromaKeySmoothRange", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_chromaKeySpillRange() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_chromaKeySpillRange", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_chromaKeySpillRange(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_chromaKeySpillRange", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_useDynamicLighting() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useDynamicLighting", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_useDynamicLighting(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useDynamicLighting", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRManager/DepthQuality */
		template <typename T = int> T get_depthQuality() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_depthQuality", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_depthQuality(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_depthQuality", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_dynamicLightingSmoothFactor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dynamicLightingSmoothFactor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_dynamicLightingSmoothFactor(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dynamicLightingSmoothFactor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_dynamicLightingDepthVariationClampingValue() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_dynamicLightingDepthVariationClampingValue", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_dynamicLightingDepthVariationClampingValue(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_dynamicLightingDepthVariationClampingValue", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRManager/VirtualGreenScreenType */
		template <typename T = int> T get_virtualGreenScreenType() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_virtualGreenScreenType", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_virtualGreenScreenType(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_virtualGreenScreenType", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_virtualGreenScreenTopY() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_virtualGreenScreenTopY", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_virtualGreenScreenTopY(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_virtualGreenScreenTopY", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_virtualGreenScreenBottomY() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_virtualGreenScreenBottomY", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_virtualGreenScreenBottomY(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_virtualGreenScreenBottomY", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_virtualGreenScreenApplyDepthCulling() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_virtualGreenScreenApplyDepthCulling", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_virtualGreenScreenApplyDepthCulling(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_virtualGreenScreenApplyDepthCulling", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T get_virtualGreenScreenDepthTolerance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_virtualGreenScreenDepthTolerance", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_virtualGreenScreenDepthTolerance(float $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_virtualGreenScreenDepthTolerance", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRManager/MrcActivationMode */
		template <typename T = int> T get_mrcActivationMode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_mrcActivationMode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_mrcActivationMode(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_mrcActivationMode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: OVRManager/InstantiateMrcCameraDelegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_instantiateMixedRealityCameraGameObject() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instantiateMixedRealityCameraGameObject", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_instantiateMixedRealityCameraGameObject(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_instantiateMixedRealityCameraGameObject", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
