#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _LaunchInternalProcess : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_LaunchInternalProcess", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
		template <typename T = int> T Invoke(BNM::Structures::Mono::String* pchBinaryPath, BNM::Structures::Mono::String* pchArguments, BNM::Structures::Mono::String* pchWorkingDirectory) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchBinaryPath, pchArguments, pchWorkingDirectory);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::String* pchBinaryPath, BNM::Structures::Mono::String* pchArguments, BNM::Structures::Mono::String* pchWorkingDirectory, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchBinaryPath, pchArguments, pchWorkingDirectory, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
