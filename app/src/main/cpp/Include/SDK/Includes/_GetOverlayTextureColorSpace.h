#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetOverlayTextureColorSpace : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetOverlayTextureColorSpace", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
		template <typename T = int> T Invoke(BNM::Types::ulong ulOverlayHandle, int peTextureColorSpace) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, peTextureColorSpace);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::ulong ulOverlayHandle, int peTextureColorSpace, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, peTextureColorSpace, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
		template <typename T = int> T EndInvoke(int peTextureColorSpace, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](peTextureColorSpace, result);
		}
		
	};
}
