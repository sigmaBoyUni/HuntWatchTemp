#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace Oculus {
			class Utils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.Oculus", "Utils", BNM::Image("Unity.XR.Oculus.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T SetColorScaleAndOffset(BNM::Structures::Unity::Vector4 colorScale, BNM::Structures::Unity::Vector4 colorOffset) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColorScaleAndOffset", 2);
					return __bnm__method__(colorScale, colorOffset);
				}
				/* @brief Orig Type: Unity.XR.Oculus.SystemHeadset */
				template <typename T = int> static T GetSystemHeadsetType() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSystemHeadsetType", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T PermissionGrantedCallback(BNM::Structures::Mono::String* permissionName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PermissionGrantedCallback", 1);
					return __bnm__method__(permissionName);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T IsEyeTrackingPermissionGranted() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsEyeTrackingPermissionGranted", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_useDynamicFoveatedRendering() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useDynamicFoveatedRendering", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T set_useDynamicFoveatedRendering(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useDynamicFoveatedRendering", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T get_foveatedRenderingLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_foveatedRenderingLevel", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T set_foveatedRenderingLevel(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_foveatedRenderingLevel", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_eyeTrackedFoveatedRenderingSupported() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eyeTrackedFoveatedRenderingSupported", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T get_eyeTrackedFoveatedRenderingEnabled() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_eyeTrackedFoveatedRenderingEnabled", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T set_eyeTrackedFoveatedRenderingEnabled(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_eyeTrackedFoveatedRenderingEnabled", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T SetFoveationLevel(int level) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetFoveationLevel", 1);
					return __bnm__method__(level);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T EnableDynamicFFR(bool enable) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnableDynamicFFR", 1);
					return __bnm__method__(enable);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T GetFoveationLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetFoveationLevel", 0);
					return __bnm__method__();
				}
				
			};
		}
	}
}
