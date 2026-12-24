#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _SubmitScreenshot : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_SubmitScreenshot", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRScreenshotError */
		template <typename T = int> T Invoke(BNM::Types::uint screenshotHandle, int type, BNM::Structures::Mono::String* pchSourcePreviewFilename, BNM::Structures::Mono::String* pchSourceVRFilename) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](screenshotHandle, type, pchSourcePreviewFilename, pchSourceVRFilename);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::uint screenshotHandle, int type, BNM::Structures::Mono::String* pchSourcePreviewFilename, BNM::Structures::Mono::String* pchSourceVRFilename, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](screenshotHandle, type, pchSourcePreviewFilename, pchSourceVRFilename, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRScreenshotError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
