#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _SetOverlayIntersectionMask : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_SetOverlayIntersectionMask", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
		template <typename T = int> T Invoke(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pMaskPrimitives, BNM::Types::uint unNumMaskPrimitives, BNM::Types::uint unPrimitiveSize) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pMaskPrimitives, unNumMaskPrimitives, unPrimitiveSize);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::ulong ulOverlayHandle, BNM::IL2CPP::Il2CppObject* pMaskPrimitives, BNM::Types::uint unNumMaskPrimitives, BNM::Types::uint unPrimitiveSize, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ulOverlayHandle, pMaskPrimitives, unNumMaskPrimitives, unPrimitiveSize, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVROverlayError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pMaskPrimitives, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pMaskPrimitives, result);
		}
		
	};
}
