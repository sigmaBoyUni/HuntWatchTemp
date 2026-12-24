#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _CreateNotification : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_CreateNotification", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRNotificationError */
		template <typename T = int> T Invoke(BNM::Types::ulong ulOverlayHandle, BNM::Types::ulong ulUserValue, int type, BNM::Structures::Mono::String* pchText, int style, BNM::IL2CPP::Il2CppObject* pImage, BNM::IL2CPP::Il2CppObject* pNotificationId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, ulUserValue, type, pchText, style, pImage, pNotificationId);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::ulong ulOverlayHandle, BNM::Types::ulong ulUserValue, int type, BNM::Structures::Mono::String* pchText, int style, BNM::IL2CPP::Il2CppObject* pImage, BNM::IL2CPP::Il2CppObject* pNotificationId, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 9);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, ulUserValue, type, pchText, style, pImage, pNotificationId, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRNotificationError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pImage, BNM::IL2CPP::Il2CppObject* pNotificationId, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pImage, pNotificationId, result);
		}
		
	};
}
