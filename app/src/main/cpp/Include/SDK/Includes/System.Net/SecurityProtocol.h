#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class SecurityProtocol

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "SecurityProtocol", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Security.Authentication.SslProtocols */
			template <typename T = int> static T DefaultSecurityProtocols() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultSecurityProtocols");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Authentication.SslProtocols */
			static void set_DefaultSecurityProtocols(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DefaultSecurityProtocols");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Security.Authentication.SslProtocols */
			template <typename T = int> static T SystemDefaultSecurityProtocols() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SystemDefaultSecurityProtocols");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Security.Authentication.SslProtocols */
			static void set_SystemDefaultSecurityProtocols(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SystemDefaultSecurityProtocols");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
