#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace CompilerServices {
			class RuntimeCompatibilityAttribute : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.CompilerServices", "RuntimeCompatibilityAttribute", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T $WrapNonExceptionThrows$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$WrapNonExceptionThrows$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_$WrapNonExceptionThrows$(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$WrapNonExceptionThrows$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_WrapNonExceptionThrows(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_WrapNonExceptionThrows", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
