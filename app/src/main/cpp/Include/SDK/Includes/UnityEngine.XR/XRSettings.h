#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		class XRSettings

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.XR", "XRSettings", BNM::Image("UnityEngine.VRModule.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_eyeTextureResolutionScale(float $value) {
				static auto __bnm__method__ = (T(*)(float))BNM::GetExternMethod("UnityEngine.XR::XRSettings::set_eyeTextureResolutionScale");
				return (T)__bnm__method__($value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_eyeTextureWidth() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.XR::XRSettings::get_eyeTextureWidth");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T get_eyeTextureHeight() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.XR::XRSettings::get_eyeTextureHeight");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T get_renderViewportScale() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_renderViewportScale", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_renderViewportScale(float $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_renderViewportScale", 1);
				return __bnm__method__($value);
			}
			/* @brief Orig Type: System.Single */
			template <typename T = float> static T get_renderViewportScaleInternal() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.XR::XRSettings::get_renderViewportScaleInternal");
				return (T)__bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T set_renderViewportScaleInternal(float $value) {
				static auto __bnm__method__ = (T(*)(float))BNM::GetExternMethod("UnityEngine.XR::XRSettings::set_renderViewportScaleInternal");
				return (T)__bnm__method__($value);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> static T get_loadedDeviceName() {
				static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine.XR::XRSettings::get_loadedDeviceName");
				return (T)__bnm__method__();
			}
			
		};
	}
}
