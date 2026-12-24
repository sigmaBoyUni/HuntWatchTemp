#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetScreenshotPropertyType : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetScreenshotPropertyType", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRScreenshotType */
		template <typename T = int> T Invoke(BNM::Types::uint screenshotHandle, int pError) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](screenshotHandle, pError);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::uint screenshotHandle, int pError, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](screenshotHandle, pError, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRScreenshotType */
		template <typename T = int> T EndInvoke(int pError, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pError, result);
		}
		
	};
}
