#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetComponentStateForDevicePath : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetComponentStateForDevicePath", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Invoke(BNM::Structures::Mono::String* pchRenderModelName, BNM::Structures::Mono::String* pchComponentName, BNM::Types::ulong devicePath, BNM::IL2CPP::Il2CppObject* pState, BNM::IL2CPP::Il2CppObject* pComponentState) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchRenderModelName, pchComponentName, devicePath, pState, pComponentState);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::String* pchRenderModelName, BNM::Structures::Mono::String* pchComponentName, BNM::Types::ulong devicePath, BNM::IL2CPP::Il2CppObject* pState, BNM::IL2CPP::Il2CppObject* pComponentState, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 7);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchRenderModelName, pchComponentName, devicePath, pState, pComponentState, callback, $object);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EndInvoke(BNM::IL2CPP::Il2CppObject* pState, BNM::IL2CPP::Il2CppObject* pComponentState, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pState, pComponentState, result);
		}
		
	};
}
