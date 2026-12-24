#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class IIntellisenseBuilder
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "IIntellisenseBuilder", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Show(BNM::Structures::Mono::String* language, BNM::Structures::Mono::String* $value, BNM::IL2CPP::Il2CppObject* newValue) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Show", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](language, $value, newValue);
			}
			
		};
	}
}
