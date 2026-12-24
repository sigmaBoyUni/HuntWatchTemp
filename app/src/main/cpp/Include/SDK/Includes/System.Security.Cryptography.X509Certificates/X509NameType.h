#pragma once
#include <BNMIncludes.hpp>

#undef SimpleName
#undef EmailName
#undef UpnName
#undef DnsName
#undef DnsFromAlternativeName
#undef UrlName
namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				enum class X509NameType : int
				{
					SimpleName = 0,
					EmailName = 1,
					UpnName = 2,
					DnsName = 3,
					DnsFromAlternativeName = 4,
					UrlName = 5
				};
			}
		}
	}
}
