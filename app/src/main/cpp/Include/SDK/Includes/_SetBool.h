#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class _SetBool : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "_SetBool", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Invoke(BNM::Structures::Mono::String* pchSection, BNM::Structures::Mono::String* pchSettingsKey, bool bValue, int peError) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Invoke", 4);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchSection, pchSettingsKey, bValue, peError);
		}
		/* @brief Orig Type: System.IAsyncResult */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T BeginInvoke(BNM::Structures::Mono::String* pchSection, BNM::Structures::Mono::String* pchSettingsKey, bool bValue, int peError, BNM::IL2CPP::Il2CppObject* callback, BNM::IL2CPP::Il2CppObject* $object) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInvoke", 6);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchSection, pchSettingsKey, bValue, peError, callback, $object);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T EndInvoke(int peError, BNM::IL2CPP::Il2CppObject* result) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInvoke", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](peError, result);
		}
		
	};
}
