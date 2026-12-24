#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _PollNextEventWithPose : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_PollNextEventWithPose", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Invoke(int eOrigin, BNM::IL2CPP::Il2CppObject* pEvent, BNM::Types::uint uncbVREvent, BNM::IL2CPP::Il2CppObject* pTrackedDevicePose) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eOrigin, pEvent, uncbVREvent, pTrackedDevicePose);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(int eOrigin, BNM::IL2CPP::Il2CppObject* pEvent, BNM::Types::uint uncbVREvent, BNM::IL2CPP::Il2CppObject* pTrackedDevicePose, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eOrigin, pEvent, uncbVREvent, pTrackedDevicePose, callback, $object);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EndInvoke(BNM::IL2CPP::Il2CppObject* pEvent, BNM::IL2CPP::Il2CppObject* pTrackedDevicePose, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pEvent, pTrackedDevicePose, result);
		}
		
	};
}
