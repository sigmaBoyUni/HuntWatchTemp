#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetMirrorTextureD3D11 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetMirrorTextureD3D11", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRCompositorError */
		template <typename T = int> T Invoke(int eEye, BNM::Types::nuint pD3D11DeviceOrResource, BNM::IL2CPP::Il2CppObject* ppD3D11ShaderResourceView) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye, pD3D11DeviceOrResource, ppD3D11ShaderResourceView);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(int eEye, BNM::Types::nuint pD3D11DeviceOrResource, BNM::IL2CPP::Il2CppObject* ppD3D11ShaderResourceView, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye, pD3D11DeviceOrResource, ppD3D11ShaderResourceView, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRCompositorError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* ppD3D11ShaderResourceView, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ppD3D11ShaderResourceView, result);
		}
		
	};
}
