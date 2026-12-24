#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _CreateDashboardOverlay : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_CreateDashboardOverlay", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
		template <typename T = int> T Invoke(BNM::Structures::Mono::String* pchOverlayKey, BNM::Structures::Mono::String* pchOverlayFriendlyName, BNM::IL2CPP::Il2CppObject* pMainHandle, BNM::IL2CPP::Il2CppObject* pThumbnailHandle) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchOverlayKey, pchOverlayFriendlyName, pMainHandle, pThumbnailHandle);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::String* pchOverlayKey, BNM::Structures::Mono::String* pchOverlayFriendlyName, BNM::IL2CPP::Il2CppObject* pMainHandle, BNM::IL2CPP::Il2CppObject* pThumbnailHandle, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchOverlayKey, pchOverlayFriendlyName, pMainHandle, pThumbnailHandle, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pMainHandle, BNM::IL2CPP::Il2CppObject* pThumbnailHandle, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pMainHandle, pThumbnailHandle, result);
		}
		
	};
}
