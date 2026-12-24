#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Versioning {
			class BinaryCompatibility

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Versioning", "BinaryCompatibility", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TargetsAtLeast_Desktop_V4_5() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TargetsAtLeast_Desktop_V4_5");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_TargetsAtLeast_Desktop_V4_5(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("TargetsAtLeast_Desktop_V4_5");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T TargetsAtLeast_Desktop_V4_5_1() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TargetsAtLeast_Desktop_V4_5_1");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_TargetsAtLeast_Desktop_V4_5_1(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("TargetsAtLeast_Desktop_V4_5_1");
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
