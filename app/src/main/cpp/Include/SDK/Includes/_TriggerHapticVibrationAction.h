#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _TriggerHapticVibrationAction : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_TriggerHapticVibrationAction", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRInputError */
		template <typename T = int> T Invoke(BNM::Types::ulong action, float fStartSecondsFromNow, float fDurationSeconds, float fFrequency, float fAmplitude, BNM::Types::ulong ulRestrictToDevice) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, fStartSecondsFromNow, fDurationSeconds, fFrequency, fAmplitude, ulRestrictToDevice);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::ulong action, float fStartSecondsFromNow, float fDurationSeconds, float fFrequency, float fAmplitude, BNM::Types::ulong ulRestrictToDevice, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 8);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](action, fStartSecondsFromNow, fDurationSeconds, fFrequency, fAmplitude, ulRestrictToDevice, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRInputError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
