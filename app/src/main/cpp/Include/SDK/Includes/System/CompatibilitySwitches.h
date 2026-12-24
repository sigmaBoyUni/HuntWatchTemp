#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class CompatibilitySwitches

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "CompatibilitySwitches", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsAppEarlierThanWindowsPhone8() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsAppEarlierThanWindowsPhone8");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_IsAppEarlierThanWindowsPhone8(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsAppEarlierThanWindowsPhone8");
			__bnm__field__.Set(value);
		}
		
		
	};
}
