#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetMatrix34TrackedDeviceProperty : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetMatrix34TrackedDeviceProperty", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.HmdMatrix34_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Invoke(BNM::Types::uint unDeviceIndex, int prop, int pError) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex, prop, pError);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::uint unDeviceIndex, int prop, int pError, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex, prop, pError, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.HmdMatrix34_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T EndInvoke(int pError, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pError, result);
		}
		
	};
}
