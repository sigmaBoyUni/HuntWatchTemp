#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class HttpSysSettings

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HttpSysSettings", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T EnableNonUtf8() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EnableNonUtf8");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_EnableNonUtf8(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EnableNonUtf8");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T FavorUtf8() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FavorUtf8");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_FavorUtf8(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("FavorUtf8");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
