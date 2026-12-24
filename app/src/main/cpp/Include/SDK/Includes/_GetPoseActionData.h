#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetPoseActionData : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetPoseActionData", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRInputError */
		template <typename T = int> T Invoke(BNM::Types::ulong action, int eOrigin, float fPredictedSecondsFromNow, BNM::IL2CPP::Il2CppObject* pActionData, BNM::Types::uint unActionDataSize, BNM::Types::ulong ulRestrictToDevice) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, eOrigin, fPredictedSecondsFromNow, pActionData, unActionDataSize, ulRestrictToDevice);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::ulong action, int eOrigin, float fPredictedSecondsFromNow, BNM::IL2CPP::Il2CppObject* pActionData, BNM::Types::uint unActionDataSize, BNM::Types::ulong ulRestrictToDevice, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, eOrigin, fPredictedSecondsFromNow, pActionData, unActionDataSize, ulRestrictToDevice, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRInputError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pActionData, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pActionData, result);
		}
		
	};
}
