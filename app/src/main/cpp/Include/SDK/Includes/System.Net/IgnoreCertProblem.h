#pragma once
#include <BNMIncludes.hpp>

#undef not_time_valid
#undef ctl_not_time_valid
#undef not_time_nested
#undef invalid_basic_constraints
#undef all_not_time_valid
#undef allow_unknown_ca
#undef wrong_usage
#undef invalid_name
#undef invalid_policy
#undef end_rev_unknown
#undef ctl_signer_rev_unknown
#undef ca_rev_unknown
#undef root_rev_unknown
#undef all_rev_unknown
#undef none
namespace System {
	namespace Net {
		enum class IgnoreCertProblem : int
		{
			not_time_valid = 1,
			ctl_not_time_valid = 2,
			not_time_nested = 4,
			invalid_basic_constraints = 8,
			all_not_time_valid = 7,
			allow_unknown_ca = 16,
			wrong_usage = 32,
			invalid_name = 64,
			invalid_policy = 128,
			end_rev_unknown = 256,
			ctl_signer_rev_unknown = 512,
			ca_rev_unknown = 1024,
			root_rev_unknown = 2048,
			all_rev_unknown = 3840,
			none = 4095
		};
	}
}
