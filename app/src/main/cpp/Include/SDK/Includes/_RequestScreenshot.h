#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _RequestScreenshot : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_RequestScreenshot", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRScreenshotError */
		template <typename T = int> T Invoke(BNM::IL2CPP::Il2CppObject* pOutScreenshotHandle, int type, BNM::Structures::Mono::String* pchPreviewFilename, BNM::Structures::Mono::String* pchVRFilename) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pOutScreenshotHandle, type, pchPreviewFilename, pchVRFilename);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* pOutScreenshotHandle, int type, BNM::Structures::Mono::String* pchPreviewFilename, BNM::Structures::Mono::String* pchVRFilename, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pOutScreenshotHandle, type, pchPreviewFilename, pchVRFilename, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRScreenshotError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pOutScreenshotHandle, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pOutScreenshotHandle, result);
		}
		
	};
}
