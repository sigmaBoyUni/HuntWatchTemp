#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetVideoStreamTextureD3D11 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetVideoStreamTextureD3D11", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
		template <typename T = int> T Invoke(BNM::Types::ulong hTrackedCamera, int eFrameType, BNM::Types::nuint pD3D11DeviceOrResource, BNM::IL2CPP::Il2CppObject* ppD3D11ShaderResourceView, BNM::IL2CPP::Il2CppObject* pFrameHeader, BNM::Types::uint nFrameHeaderSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hTrackedCamera, eFrameType, pD3D11DeviceOrResource, ppD3D11ShaderResourceView, pFrameHeader, nFrameHeaderSize);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::ulong hTrackedCamera, int eFrameType, BNM::Types::nuint pD3D11DeviceOrResource, BNM::IL2CPP::Il2CppObject* ppD3D11ShaderResourceView, BNM::IL2CPP::Il2CppObject* pFrameHeader, BNM::Types::uint nFrameHeaderSize, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hTrackedCamera, eFrameType, pD3D11DeviceOrResource, ppD3D11ShaderResourceView, pFrameHeader, nFrameHeaderSize, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRTrackedCameraError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* ppD3D11ShaderResourceView, BNM::IL2CPP::Il2CppObject* pFrameHeader, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ppD3D11ShaderResourceView, pFrameHeader, result);
		}
		
	};
}
