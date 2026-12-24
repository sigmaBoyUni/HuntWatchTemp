#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetApplicationKeyByIndex : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetApplicationKeyByIndex", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
		template <typename T = int> T Invoke(BNM::Types::uint unApplicationIndex, BNM::IL2CPP::Il2CppObject* pchAppKeyBuffer, BNM::Types::uint unAppKeyBufferLen) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unApplicationIndex, pchAppKeyBuffer, unAppKeyBufferLen);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Types::uint unApplicationIndex, BNM::IL2CPP::Il2CppObject* pchAppKeyBuffer, BNM::Types::uint unAppKeyBufferLen, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](unApplicationIndex, pchAppKeyBuffer, unAppKeyBufferLen, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
