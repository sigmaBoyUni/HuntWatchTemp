#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class ITypeDescriptorContext
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "ITypeDescriptorContext", BNM::Image("System.dll"));
			}
			
			
			/* @brief Orig Type: System.ComponentModel.IContainer */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Container() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Container", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Instance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.ComponentModel.PropertyDescriptor */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PropertyDescriptor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PropertyDescriptor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T OnComponentChanging() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnComponentChanging", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnComponentChanged() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnComponentChanged", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
