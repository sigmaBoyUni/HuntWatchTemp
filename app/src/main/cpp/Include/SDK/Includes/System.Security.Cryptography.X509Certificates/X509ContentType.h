#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef Cert
#undef SerializedCert
#undef Pfx
#undef Pkcs12
#undef SerializedStore
#undef Pkcs7
#undef Authenticode
namespace System {
	namespace Security {
		namespace Cryptography {
			namespace X509Certificates {
				enum class X509ContentType : int
				{
					Unknown = 0,
					Cert = 1,
					SerializedCert = 2,
					Pfx = 3,
					Pkcs12 = 3,
					SerializedStore = 4,
					Pkcs7 = 5,
					Authenticode = 6
				};
			}
		}
	}
}
