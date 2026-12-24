#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetDeviceToAbsoluteTrackingPose : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetDeviceToAbsoluteTrackingPose", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(int eOrigin, float fPredictedSecondsToPhotonsFromNow, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pTrackedDevicePoseArray, BNM::Types::uint unTrackedDevicePoseArrayCount) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eOrigin, fPredictedSecondsToPhotonsFromNow, pTrackedDevicePoseArray, unTrackedDevicePoseArrayCount);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(int eOrigin, float fPredictedSecondsToPhotonsFromNow, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pTrackedDevicePoseArray, BNM::Types::uint unTrackedDevicePoseArrayCount, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eOrigin, fPredictedSecondsToPhotonsFromNow, pTrackedDevicePoseArray, unTrackedDevicePoseArrayCount, callback, $object);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
