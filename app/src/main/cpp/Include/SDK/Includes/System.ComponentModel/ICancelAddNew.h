#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ICancelAddNew
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ICancelAddNew", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CancelNew(int itemIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelNew", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](itemIndex);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndNew(int itemIndex) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndNew", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](itemIndex);
			}
			
		};
	}
}
