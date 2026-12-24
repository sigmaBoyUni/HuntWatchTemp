#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _CreateOverlay : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_CreateOverlay", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
		template <typename T = int> T Invoke(BNM::Structures::Mono::String* pchOverlayKey, BNM::Structures::Mono::String* pchOverlayName, BNM::IL2CPP::Il2CppObject* pOverlayHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchOverlayKey, pchOverlayName, pOverlayHandle);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::String* pchOverlayKey, BNM::Structures::Mono::String* pchOverlayName, BNM::IL2CPP::Il2CppObject* pOverlayHandle, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchOverlayKey, pchOverlayName, pOverlayHandle, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pOverlayHandle, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pOverlayHandle, result);
		}
		
	};
}
