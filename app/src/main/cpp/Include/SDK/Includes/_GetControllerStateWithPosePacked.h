#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetControllerStateWithPosePacked : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetControllerStateWithPosePacked", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Invoke(int eOrigin, BNM::Types::uint unControllerDeviceIndex, BNM::IL2CPP::Il2CppObject* pControllerState, BNM::Types::uint unControllerStateSize, BNM::IL2CPP::Il2CppObject* pTrackedDevicePose) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eOrigin, unControllerDeviceIndex, pControllerState, unControllerStateSize, pTrackedDevicePose);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(int eOrigin, BNM::Types::uint unControllerDeviceIndex, BNM::IL2CPP::Il2CppObject* pControllerState, BNM::Types::uint unControllerStateSize, BNM::IL2CPP::Il2CppObject* pTrackedDevicePose, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eOrigin, unControllerDeviceIndex, pControllerState, unControllerStateSize, pTrackedDevicePose, callback, $object);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EndInvoke(BNM::IL2CPP::Il2CppObject* pControllerState, BNM::IL2CPP::Il2CppObject* pTrackedDevicePose, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pControllerState, pTrackedDevicePose, result);
		}
		
	};
}
