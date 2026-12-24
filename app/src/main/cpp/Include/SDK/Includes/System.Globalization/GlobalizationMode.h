#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		class GlobalizationMode

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "GlobalizationMode", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T $Invariant$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Invariant$");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_$Invariant$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$Invariant$");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_Invariant() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Invariant", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T GetGlobalizationInvariantMode() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGlobalizationInvariantMode", 0);
				return __bnm__method__();
			}
			
		};
	}
}
