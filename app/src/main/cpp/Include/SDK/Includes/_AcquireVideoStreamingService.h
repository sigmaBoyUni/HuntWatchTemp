#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _AcquireVideoStreamingService : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_AcquireVideoStreamingService", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
		template <typename T = int> T Invoke(BNM::Types::uint nDeviceIndex, BNM::IL2CPP::Il2CppObject* pHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nDeviceIndex, pHandle);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::uint nDeviceIndex, BNM::IL2CPP::Il2CppObject* pHandle, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nDeviceIndex, pHandle, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pHandle, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pHandle, result);
		}
		
	};
}
