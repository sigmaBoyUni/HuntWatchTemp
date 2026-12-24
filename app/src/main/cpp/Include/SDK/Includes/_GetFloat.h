#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _GetFloat : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_GetFloat", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Single */
		template <typename T = float> T Invoke(BNM::Structures::Mono::String* pchSection, BNM::Structures::Mono::String* pchSettingsKey, int peError) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchSection, pchSettingsKey, peError);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::String* pchSection, BNM::Structures::Mono::String* pchSettingsKey, int peError, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchSection, pchSettingsKey, peError, callback, $object);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T EndInvoke(int peError, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](peError, result);
		}
		
	};
}
