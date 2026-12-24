#pragma once
#include <BNMIncludes.hpp>

#undef LM_and_NTLM
#undef LM_and_NTLM_and_try_NTLMv2_Session
#undef NTLM_only
#undef NTLMv2_only
namespace Mono {
	namespace Security {
		namespace Protocol {
			namespace Ntlm {
				enum class NtlmAuthLevel : int
				{
					LM_and_NTLM = 0,
					LM_and_NTLM_and_try_NTLMv2_Session = 1,
					NTLM_only = 2,
					NTLMv2_only = 3
				};
			}
		}
	}
}
