#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetVideoStreamFrameBuffer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetVideoStreamFrameBuffer", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
		template <typename T = int> T Invoke(BNM::Types::ulong hTrackedCamera, int eFrameType, BNM::Types::nuint pFrameBuffer, BNM::Types::uint nFrameBufferSize, BNM::IL2CPP::Il2CppObject* pFrameHeader, BNM::Types::uint nFrameHeaderSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hTrackedCamera, eFrameType, pFrameBuffer, nFrameBufferSize, pFrameHeader, nFrameHeaderSize);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::ulong hTrackedCamera, int eFrameType, BNM::Types::nuint pFrameBuffer, BNM::Types::uint nFrameBufferSize, BNM::IL2CPP::Il2CppObject* pFrameHeader, BNM::Types::uint nFrameHeaderSize, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hTrackedCamera, eFrameType, pFrameBuffer, nFrameBufferSize, pFrameHeader, nFrameHeaderSize, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pFrameHeader, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pFrameHeader, result);
		}
		
	};
}
