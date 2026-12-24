#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OculusXRPlugin

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OculusXRPlugin", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetColorScale(float x, float y, float z, float w) {
			static auto __bnm__method__ = (T(*)(float, float, float, float))BNM::GetExternMethod("::OculusXRPlugin::SetColorScale");
			return (T)__bnm__method__(x, y, z, w);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetColorOffset(float x, float y, float z, float w) {
			static auto __bnm__method__ = (T(*)(float, float, float, float))BNM::GetExternMethod("::OculusXRPlugin::SetColorOffset");
			return (T)__bnm__method__(x, y, z, w);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetSpaceWarp(int on) {
			static auto __bnm__method__ = (T(*)(int))BNM::GetExternMethod("::OculusXRPlugin::SetSpaceWarp");
			return (T)__bnm__method__(on);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetAppSpacePosition(float x, float y, float z) {
			static auto __bnm__method__ = (T(*)(float, float, float))BNM::GetExternMethod("::OculusXRPlugin::SetAppSpacePosition");
			return (T)__bnm__method__(x, y, z);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetAppSpaceRotation(float x, float y, float z, float w) {
			static auto __bnm__method__ = (T(*)(float, float, float, float))BNM::GetExternMethod("::OculusXRPlugin::SetAppSpaceRotation");
			return (T)__bnm__method__(x, y, z, w);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetDepthSubmission(bool enable) {
			static auto __bnm__method__ = (T(*)(bool))BNM::GetExternMethod("::OculusXRPlugin::SetDepthSubmission");
			return (T)__bnm__method__(enable);
		}
		
	};
}
