#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		class CVRNotifications : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CVRNotifications", BNM::Image("Oculus.VR.dll"));
			}
			
			/* @brief Orig Type: OVR.OpenVR.IVRNotifications */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T FnTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: OVR.OpenVR.IVRNotifications */
			void set_FnTable(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("FnTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: OVR.OpenVR.EVRNotificationError */
			template <typename T = int> T CreateNotification(BNM::Types::ulong ulOverlayHandle, BNM::Types::ulong ulUserValue, int type, BNM::Structures::Mono::String* pchText, int style, BNM::IL2CPP::Il2CppObject* pImage, BNM::IL2CPP::Il2CppObject* pNotificationId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateNotification", 7);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, ulUserValue, type, pchText, style, pImage, pNotificationId);
			}
			/* @brief Orig Type: OVR.OpenVR.EVRNotificationError */
			template <typename T = int> T RemoveNotification(BNM::Types::uint notificationId) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveNotification", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](notificationId);
			}
			
		};
	}
}
