#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ISupportInitialize
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ISupportInitialize", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T BeginInit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginInit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndInit() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndInit", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
