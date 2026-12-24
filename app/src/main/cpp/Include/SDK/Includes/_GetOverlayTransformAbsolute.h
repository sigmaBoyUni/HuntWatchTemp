#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetOverlayTransformAbsolute : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetOverlayTransformAbsolute", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
		template <typename T = int> T Invoke(BNM::Types::ulong ulOverlayHandle, int peTrackingOrigin, BNM::IL2CPP::Il2CppObject* pmatTrackingOriginToOverlayTransform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, peTrackingOrigin, pmatTrackingOriginToOverlayTransform);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::ulong ulOverlayHandle, int peTrackingOrigin, BNM::IL2CPP::Il2CppObject* pmatTrackingOriginToOverlayTransform, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, peTrackingOrigin, pmatTrackingOriginToOverlayTransform, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
		template <typename T = int> T EndInvoke(int peTrackingOrigin, BNM::IL2CPP::Il2CppObject* pmatTrackingOriginToOverlayTransform, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](peTrackingOrigin, pmatTrackingOriginToOverlayTransform, result);
		}
		
	};
}
