#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ISupportInitializeNotification
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ISupportInitializeNotification", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsInitialized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsInitialized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_Initialized(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_Initialized", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_Initialized(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_Initialized", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
