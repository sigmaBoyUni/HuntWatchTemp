#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class INotifyDataErrorInfo
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "INotifyDataErrorInfo", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_HasErrors() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasErrors", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetErrors(BNM::Structures::Mono::String* propertyName) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetErrors", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertyName);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T add_ErrorsChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_ErrorsChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T remove_ErrorsChanged(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_ErrorsChanged", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
