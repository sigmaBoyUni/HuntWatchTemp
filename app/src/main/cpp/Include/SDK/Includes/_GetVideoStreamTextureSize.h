#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetVideoStreamTextureSize : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetVideoStreamTextureSize", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
		template <typename T = int> T Invoke(BNM::Types::uint nDeviceIndex, int eFrameType, BNM::IL2CPP::Il2CppObject* pTextureBounds, BNM::IL2CPP::Il2CppObject* pnWidth, BNM::IL2CPP::Il2CppObject* pnHeight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nDeviceIndex, eFrameType, pTextureBounds, pnWidth, pnHeight);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::uint nDeviceIndex, int eFrameType, BNM::IL2CPP::Il2CppObject* pTextureBounds, BNM::IL2CPP::Il2CppObject* pnWidth, BNM::IL2CPP::Il2CppObject* pnHeight, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nDeviceIndex, eFrameType, pTextureBounds, pnWidth, pnHeight, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pTextureBounds, BNM::IL2CPP::Il2CppObject* pnWidth, BNM::IL2CPP::Il2CppObject* pnHeight, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pTextureBounds, pnWidth, pnHeight, result);
		}
		
	};
}
