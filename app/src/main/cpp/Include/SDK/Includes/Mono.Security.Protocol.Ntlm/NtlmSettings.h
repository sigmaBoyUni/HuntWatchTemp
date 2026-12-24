#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	namespace Security {
		namespace Protocol {
			namespace Ntlm {
				class NtlmSettings

				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Mono.Security.Protocol.Ntlm", "NtlmSettings", BNM::Image("Mono.Security.dll"));
					}
					
					/* @brief Orig Type: Mono.Security.Protocol.Ntlm.NtlmAuthLevel */
					template <typename T = int> static T defaultAuthLevel() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("defaultAuthLevel");
						return __bnm__field__();
					}
					/* @param value Orig Type: Mono.Security.Protocol.Ntlm.NtlmAuthLevel */
					static void set_defaultAuthLevel(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("defaultAuthLevel");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Mono.Security.Protocol.Ntlm.NtlmAuthLevel */
					template <typename T = int> static T get_DefaultAuthLevel() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DefaultAuthLevel", 0);
						return __bnm__method__();
					}
					
				};
			}
		}
	}
}
