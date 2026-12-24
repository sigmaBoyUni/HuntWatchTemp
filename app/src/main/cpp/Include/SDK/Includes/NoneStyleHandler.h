#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class NoneStyleHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "NoneStyleHandler", BNM::Image("Oculus.VR.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_IsValid() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsValid", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ApplyStyleSettings(BNM::IL2CPP::Il2CppObject* style) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyStyleSettings", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](style);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update(BNM::IL2CPP::Il2CppObject* settings) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](settings);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
