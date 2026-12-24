#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetOverlayTexture : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetOverlayTexture", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
		template <typename T = int> T Invoke(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pNativeTextureHandle, BNM::Types::nuint pNativeTextureRef, BNM::IL2CPP::Il2CppObject* pWidth, BNM::IL2CPP::Il2CppObject* pHeight, BNM::IL2CPP::Il2CppObject* pNativeFormat, int pAPIType, int pColorSpace, BNM::IL2CPP::Il2CppObject* pTextureBounds) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 9);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pNativeTextureHandle, pNativeTextureRef, pWidth, pHeight, pNativeFormat, pAPIType, pColorSpace, pTextureBounds);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pNativeTextureHandle, BNM::Types::nuint pNativeTextureRef, BNM::IL2CPP::Il2CppObject* pWidth, BNM::IL2CPP::Il2CppObject* pHeight, BNM::IL2CPP::Il2CppObject* pNativeFormat, int pAPIType, int pColorSpace, BNM::IL2CPP::Il2CppObject* pTextureBounds, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 11);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pNativeTextureHandle, pNativeTextureRef, pWidth, pHeight, pNativeFormat, pAPIType, pColorSpace, pTextureBounds, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pNativeTextureHandle, BNM::IL2CPP::Il2CppObject* pWidth, BNM::IL2CPP::Il2CppObject* pHeight, BNM::IL2CPP::Il2CppObject* pNativeFormat, int pAPIType, int pColorSpace, BNM::IL2CPP::Il2CppObject* pTextureBounds, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pNativeTextureHandle, pWidth, pHeight, pNativeFormat, pAPIType, pColorSpace, pTextureBounds, result);
		}
		
	};
}
