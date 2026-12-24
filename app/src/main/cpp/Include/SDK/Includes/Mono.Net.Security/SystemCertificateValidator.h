#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Net {
		namespace Security {
			class SystemCertificateValidator

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Mono.Net.Security", "SystemCertificateValidator", BNM::Image("System.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T is_macosx() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("is_macosx");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_is_macosx(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("is_macosx");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Security.Cryptography.X509Certificates.X509KeyUsageFlags */
				template <typename T = int> static T s_flags() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_flags");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Security.Cryptography.X509Certificates.X509KeyUsageFlags */
				static void set_s_flags(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("s_flags");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T NeedsChain(BNM::IL2CPP::Il2CppObject* settings) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("NeedsChain", 1);
					return __bnm__method__(settings);
				}
				
			};
		}
	}
}
