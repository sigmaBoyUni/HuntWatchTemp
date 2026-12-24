#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetOverlayColor : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetOverlayColor", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
		template <typename T = int> T Invoke(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pfRed, BNM::IL2CPP::Il2CppObject* pfGreen, BNM::IL2CPP::Il2CppObject* pfBlue) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pfRed, pfGreen, pfBlue);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pfRed, BNM::IL2CPP::Il2CppObject* pfGreen, BNM::IL2CPP::Il2CppObject* pfBlue, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pfRed, pfGreen, pfBlue, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pfRed, BNM::IL2CPP::Il2CppObject* pfGreen, BNM::IL2CPP::Il2CppObject* pfBlue, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pfRed, pfGreen, pfBlue, result);
		}
		
	};
}
