#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetSpatialAnchorPose : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetSpatialAnchorPose", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRSpatialAnchorError */
		template <typename T = int> T Invoke(BNM::Types::uint unHandle, int eOrigin, BNM::IL2CPP::Il2CppObject* pPoseOut) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unHandle, eOrigin, pPoseOut);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::uint unHandle, int eOrigin, BNM::IL2CPP::Il2CppObject* pPoseOut, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unHandle, eOrigin, pPoseOut, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRSpatialAnchorError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* pPoseOut, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pPoseOut, result);
		}
		
	};
}
