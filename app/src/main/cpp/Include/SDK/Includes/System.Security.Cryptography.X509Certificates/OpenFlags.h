#pragma once
#include <BNMIncludes.hpp>

#undef ReadOnly
#undef ReadWrite
#undef MaxAllowed
#undef OpenExistingOnly
#undef IncludeArchived
namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				enum class OpenFlags : int
				{
					ReadOnly = 0,
					ReadWrite = 1,
					MaxAllowed = 2,
					OpenExistingOnly = 4,
					IncludeArchived = 8
				};
			}
		}
	}
}
