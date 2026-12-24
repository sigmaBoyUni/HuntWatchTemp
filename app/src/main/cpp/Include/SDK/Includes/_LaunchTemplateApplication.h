#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _LaunchTemplateApplication : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_LaunchTemplateApplication", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
		template <typename T = int> T Invoke(BNM::Structures::Mono::String* pchTemplateAppKey, BNM::Structures::Mono::String* pchNewAppKey, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pKeys, BNM::Types::uint unKeys) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchTemplateAppKey, pchNewAppKey, pKeys, unKeys);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::String* pchTemplateAppKey, BNM::Structures::Mono::String* pchNewAppKey, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>** pKeys, BNM::Types::uint unKeys, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchTemplateAppKey, pchNewAppKey, pKeys, unKeys, callback, $object);
		}
		/* @brief Orig Type: OVR.OpenVR.EVRApplicationError */
		template <typename T = int> T EndInvoke(BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
		}
		
	};
}
