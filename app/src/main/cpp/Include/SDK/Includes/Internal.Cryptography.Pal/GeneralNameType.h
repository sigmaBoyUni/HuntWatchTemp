#pragma once
#include <BNMIncludes.hpp>

#undef OtherName
#undef Rfc822Name
#undef Email
#undef DnsName
#undef X400Address
#undef DirectoryName
#undef EdiPartyName
#undef UniformResourceIdentifier
#undef IPAddress
#undef RegisteredId
namespace Internal {
	namespace Cryptography {
		namespace Pal {
			enum class GeneralNameType : int
			{
				OtherName = 0,
				Rfc822Name = 1,
				Email = 1,
				DnsName = 2,
				X400Address = 3,
				DirectoryName = 4,
				EdiPartyName = 5,
				UniformResourceIdentifier = 6,
				IPAddress = 7,
				RegisteredId = 8
			};
		}
	}
}
