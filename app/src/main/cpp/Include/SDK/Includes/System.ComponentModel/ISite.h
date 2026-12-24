#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ISite
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ISite", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.ComponentModel.IComponent */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Component() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Component", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.IContainer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Container() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Container", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_DesignMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DesignMode", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Name() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Name", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Name(BNM::Structures::Mono::String* $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Name", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
