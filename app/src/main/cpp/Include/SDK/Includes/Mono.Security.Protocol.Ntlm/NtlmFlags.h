#pragma once
#include <BNMIncludes.hpp>

#undef NegotiateUnicode
#undef NegotiateOem
#undef RequestTarget
#undef NegotiateNtlm
#undef NegotiateDomainSupplied
#undef NegotiateWorkstationSupplied
#undef NegotiateAlwaysSign
#undef NegotiateNtlm2Key
#undef Negotiate128
#undef Negotiate56
namespace Mono {
	namespace Security {
		namespace Protocol {
			namespace Ntlm {
				enum class NtlmFlags : int
				{
					NegotiateUnicode = 1,
					NegotiateOem = 2,
					RequestTarget = 4,
					NegotiateNtlm = 512,
					NegotiateDomainSupplied = 4096,
					NegotiateWorkstationSupplied = 8192,
					NegotiateAlwaysSign = 32768,
					NegotiateNtlm2Key = 524288,
					Negotiate128 = 536870912,
					Negotiate56 = -2147483648
				};
			}
		}
	}
}
