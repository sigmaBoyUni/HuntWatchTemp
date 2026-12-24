#pragma once
#include <BNMIncludes.hpp>

#undef Zero
#undef X509AsnEncoding
#undef X509NdrEncoding
#undef Pkcs7AsnEncoding
#undef Pkcs7NdrEncoding
#undef AnyAsnEncoding
namespace System {
	namespace Net {
		enum class CertificateEncoding : int
		{
			Zero = 0,
			X509AsnEncoding = 1,
			X509NdrEncoding = 2,
			Pkcs7AsnEncoding = 65536,
			Pkcs7NdrEncoding = 131072,
			AnyAsnEncoding = 65537
		};
	}
}
