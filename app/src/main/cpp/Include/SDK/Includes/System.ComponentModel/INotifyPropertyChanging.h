#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class INotifyPropertyChanging
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "INotifyPropertyChanging", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_PropertyChanging(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_PropertyChanging", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_PropertyChanging(BNM::IL2CPP::Il2CppObject* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_PropertyChanging", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
