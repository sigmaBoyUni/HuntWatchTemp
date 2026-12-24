#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class HandledEventArgs : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "HandledEventArgs", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $Handled$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Handled$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$Handled$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Handled$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Handled() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Handled", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Handled(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Handled", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
