#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class IPAddressParserStatics

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "IPAddressParserStatics", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IPv4AddressBytes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IPv4AddressBytes");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_IPv4AddressBytes(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("IPv4AddressBytes");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IPv6AddressBytes() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IPv6AddressBytes");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_IPv6AddressBytes(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("IPv6AddressBytes");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T IPv6AddressShorts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IPv6AddressShorts");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_IPv6AddressShorts(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("IPv6AddressShorts");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
