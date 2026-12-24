#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class IDataErrorInfo
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "IDataErrorInfo", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Item(BNM::Structures::Mono::String* columnName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](columnName);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Error() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Error", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
