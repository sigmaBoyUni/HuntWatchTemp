#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetWorkingStandingZeroPoseToRawTrackingPose : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetWorkingStandingZeroPoseToRawTrackingPose", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Invoke(BNM::IL2CPP::Il2CppObject* pmatStandingZeroPoseToRawTrackingPose) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pmatStandingZeroPoseToRawTrackingPose);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* pmatStandingZeroPoseToRawTrackingPose, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pmatStandingZeroPoseToRawTrackingPose, callback, $object);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EndInvoke(BNM::IL2CPP::Il2CppObject* pmatStandingZeroPoseToRawTrackingPose, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pmatStandingZeroPoseToRawTrackingPose, result);
		}
		
	};
}
