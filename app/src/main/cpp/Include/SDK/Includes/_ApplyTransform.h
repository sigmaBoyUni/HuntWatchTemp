#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _ApplyTransform : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_ApplyTransform", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(BNM::IL2CPP::Il2CppObject* pOutputPose, BNM::IL2CPP::Il2CppObject* pTrackedDevicePose, BNM::IL2CPP::Il2CppObject* pTransform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pOutputPose, pTrackedDevicePose, pTransform);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::IL2CPP::Il2CppObject* pOutputPose, BNM::IL2CPP::Il2CppObject* pTrackedDevicePose, BNM::IL2CPP::Il2CppObject* pTransform, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pOutputPose, pTrackedDevicePose, pTransform, callback, $object);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EndInvoke(BNM::IL2CPP::Il2CppObject* pOutputPose, BNM::IL2CPP::Il2CppObject* pTrackedDevicePose, BNM::IL2CPP::Il2CppObject* pTransform, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pOutputPose, pTrackedDevicePose, pTransform, result);
		}
		
	};
}
