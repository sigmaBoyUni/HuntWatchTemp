#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetCameraFrameSize : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetCameraFrameSize", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
		template <typename T = int> T Invoke(BNM::Types::uint nDeviceIndex, int eFrameType, BNM::IL2CPP::Il2CppObject* pnWidth, BNM::IL2CPP::Il2CppObject* pnHeight, BNM::IL2CPP::Il2CppObject* pnFrameBufferSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nDeviceIndex, eFrameType, pnWidth, pnHeight, pnFrameBufferSize);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::uint nDeviceIndex, int eFrameType, BNM::IL2CPP::Il2CppObject* pnWidth, BNM::IL2CPP::Il2CppObject* pnHeight, BNM::IL2CPP::Il2CppObject* pnFrameBufferSize, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nDeviceIndex, eFrameType, pnWidth, pnHeight, pnFrameBufferSize, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pnWidth, BNM::IL2CPP::Il2CppObject* pnHeight, BNM::IL2CPP::Il2CppObject* pnFrameBufferSize, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pnWidth, pnHeight, pnFrameBufferSize, result);
		}
		
	};
}
