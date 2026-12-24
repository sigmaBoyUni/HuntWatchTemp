#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _LoadTextureD3D11_Async : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_LoadTextureD3D11_Async", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRRenderModelError */
		template <typename T = int> T Invoke(int textureId, BNM::Types::nuint pD3D11Device, BNM::IL2CPP::Il2CppObject* ppD3D11Texture2D) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textureId, pD3D11Device, ppD3D11Texture2D);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(int textureId, BNM::Types::nuint pD3D11Device, BNM::IL2CPP::Il2CppObject* ppD3D11Texture2D, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](textureId, pD3D11Device, ppD3D11Texture2D, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRRenderModelError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* ppD3D11Texture2D, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ppD3D11Texture2D, result);
		}
		
	};
}
