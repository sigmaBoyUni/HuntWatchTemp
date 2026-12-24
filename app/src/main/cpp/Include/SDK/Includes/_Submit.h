#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _Submit : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_Submit", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRCompositorError */
		template <typename T = int> T Invoke(int eEye, BNM::IL2CPP::Il2CppObject* pTexture, BNM::IL2CPP::Il2CppObject* pBounds, int nSubmitFlags) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye, pTexture, pBounds, nSubmitFlags);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(int eEye, BNM::IL2CPP::Il2CppObject* pTexture, BNM::IL2CPP::Il2CppObject* pBounds, int nSubmitFlags, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye, pTexture, pBounds, nSubmitFlags, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRCompositorError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pTexture, BNM::IL2CPP::Il2CppObject* pBounds, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pTexture, pBounds, result);
		}
		
	};
}
