#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class ScreenCapture

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "ScreenCapture", BNM::Image("UnityEngine.ScreenCaptureModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CaptureScreenshotIntoRenderTexture(BNM::IL2CPP::Il2CppObject* renderTexture) {
			static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("UnityEngine::ScreenCapture::CaptureScreenshotIntoRenderTexture");
			return (T)__bnm__method__(renderTexture);
		}
		
	};
}
