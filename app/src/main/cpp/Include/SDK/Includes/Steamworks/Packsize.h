#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class Packsize

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "Packsize", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T $value() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("value");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_$value(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("value");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T Test() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Test", 0);
			return __bnm__method__();
		}
		
	};
}
