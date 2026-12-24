#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace ComponentModel {
		class CancelEventArgs : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.ComponentModel", "CancelEventArgs", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $Cancel$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Cancel$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$Cancel$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Cancel$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_Cancel() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Cancel", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Cancel(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Cancel", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
