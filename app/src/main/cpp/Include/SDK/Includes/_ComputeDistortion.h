#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _ComputeDistortion : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_ComputeDistortion", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Invoke(int eEye, float fU, float fV, BNM::IL2CPP::Il2CppObject* pDistortionCoordinates) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye, fU, fV, pDistortionCoordinates);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(int eEye, float fU, float fV, BNM::IL2CPP::Il2CppObject* pDistortionCoordinates, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eEye, fU, fV, pDistortionCoordinates, callback, $object);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EndInvoke(BNM::IL2CPP::Il2CppObject* pDistortionCoordinates, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pDistortionCoordinates, result);
		}
		
	};
}
