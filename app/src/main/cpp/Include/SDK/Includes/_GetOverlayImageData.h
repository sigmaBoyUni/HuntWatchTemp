#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetOverlayImageData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetOverlayImageData", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
		template <typename T = int> T Invoke(BNM::Types::ulong ulOverlayHandle, BNM::Types::nuint pvBuffer, BNM::Types::uint unBufferSize, BNM::IL2CPP::Il2CppObject* punWidth, BNM::IL2CPP::Il2CppObject* punHeight) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pvBuffer, unBufferSize, punWidth, punHeight);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::ulong ulOverlayHandle, BNM::Types::nuint pvBuffer, BNM::Types::uint unBufferSize, BNM::IL2CPP::Il2CppObject* punWidth, BNM::IL2CPP::Il2CppObject* punHeight, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pvBuffer, unBufferSize, punWidth, punHeight, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* punWidth, BNM::IL2CPP::Il2CppObject* punHeight, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](punWidth, punHeight, result);
		}
		
	};
}
