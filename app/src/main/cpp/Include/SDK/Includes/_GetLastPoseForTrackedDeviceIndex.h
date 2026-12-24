#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetLastPoseForTrackedDeviceIndex : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetLastPoseForTrackedDeviceIndex", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRCompositorError */
		template <typename T = int> T Invoke(BNM::Types::uint unDeviceIndex, BNM::IL2CPP::Il2CppObject* pOutputPose, BNM::IL2CPP::Il2CppObject* pOutputGamePose) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex, pOutputPose, pOutputGamePose);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::uint unDeviceIndex, BNM::IL2CPP::Il2CppObject* pOutputPose, BNM::IL2CPP::Il2CppObject* pOutputGamePose, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unDeviceIndex, pOutputPose, pOutputGamePose, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRCompositorError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pOutputPose, BNM::IL2CPP::Il2CppObject* pOutputGamePose, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pOutputPose, pOutputGamePose, result);
		}
		
	};
}
