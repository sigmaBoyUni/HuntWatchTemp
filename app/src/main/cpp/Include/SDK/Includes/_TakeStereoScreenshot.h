#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _TakeStereoScreenshot : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_TakeStereoScreenshot", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRScreenshotError */
		template <typename T = int> T Invoke(BNM::IL2CPP::Il2CppObject* pOutScreenshotHandle, BNM::Structures::Mono::String* pchPreviewFilename, BNM::Structures::Mono::String* pchVRFilename) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pOutScreenshotHandle, pchPreviewFilename, pchVRFilename);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* pOutScreenshotHandle, BNM::Structures::Mono::String* pchPreviewFilename, BNM::Structures::Mono::String* pchVRFilename, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pOutScreenshotHandle, pchPreviewFilename, pchVRFilename, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRScreenshotError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pOutScreenshotHandle, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pOutScreenshotHandle, result);
		}
		
	};
}
