#pragma once
#include <BNMIncludes.hpp>

#undef CloseNotify
#undef UnexpectedMessage
#undef BadRecordMAC
#undef DecryptionFailed_RESERVED
#undef RecordOverflow
#undef DecompressionFailure
#undef HandshakeFailure
#undef NoCertificate_RESERVED
#undef BadCertificate
#undef UnsupportedCertificate
#undef CertificateRevoked
#undef CertificateExpired
#undef CertificateUnknown
#undef IlegalParameter
#undef UnknownCA
#undef AccessDenied
#undef DecodeError
#undef DecryptError
#undef ExportRestriction
#undef ProtocolVersion
#undef InsuficientSecurity
#undef InternalError
#undef UserCancelled
#undef NoRenegotiation
#undef UnsupportedExtension
namespace Mono {
	namespace Security {
		namespace Interface {
			enum class AlertDescription : BNM::Types::byte
			{
				CloseNotify = 0,
				UnexpectedMessage = 10,
				BadRecordMAC = 20,
				DecryptionFailed_RESERVED = 21,
				RecordOverflow = 22,
				DecompressionFailure = 30,
				HandshakeFailure = 40,
				NoCertificate_RESERVED = 41,
				BadCertificate = 42,
				UnsupportedCertificate = 43,
				CertificateRevoked = 44,
				CertificateExpired = 45,
				CertificateUnknown = 46,
				IlegalParameter = 47,
				UnknownCA = 48,
				AccessDenied = 49,
				DecodeError = 50,
				DecryptError = 51,
				ExportRestriction = 60,
				ProtocolVersion = 70,
				InsuficientSecurity = 71,
				InternalError = 80,
				UserCancelled = 90,
				NoRenegotiation = 100,
				UnsupportedExtension = 110
			};
		}
	}
}
