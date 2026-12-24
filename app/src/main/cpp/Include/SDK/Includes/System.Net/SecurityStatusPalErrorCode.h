#pragma once
#include <BNMIncludes.hpp>

#undef NotSet
#undef OK
#undef ContinueNeeded
#undef CompleteNeeded
#undef CompAndContinue
#undef ContextExpired
#undef CredentialsNeeded
#undef Renegotiate
#undef OutOfMemory
#undef InvalidHandle
#undef Unsupported
#undef TargetUnknown
#undef InternalError
#undef PackageNotFound
#undef NotOwner
#undef CannotInstall
#undef InvalidToken
#undef CannotPack
#undef QopNotSupported
#undef NoImpersonation
#undef LogonDenied
#undef UnknownCredentials
#undef NoCredentials
#undef MessageAltered
#undef OutOfSequence
#undef NoAuthenticatingAuthority
#undef IncompleteMessage
#undef IncompleteCredentials
#undef BufferNotEnough
#undef WrongPrincipal
#undef TimeSkew
#undef UntrustedRoot
#undef IllegalMessage
#undef CertUnknown
#undef CertExpired
#undef AlgorithmMismatch
#undef SecurityQosFailed
#undef SmartcardLogonRequired
#undef UnsupportedPreauth
#undef BadBinding
#undef DowngradeDetected
#undef ApplicationProtocolMismatch
namespace System {
	namespace Net {
		enum class SecurityStatusPalErrorCode : int
		{
			NotSet = 0,
			OK = 1,
			ContinueNeeded = 2,
			CompleteNeeded = 3,
			CompAndContinue = 4,
			ContextExpired = 5,
			CredentialsNeeded = 6,
			Renegotiate = 7,
			OutOfMemory = 8,
			InvalidHandle = 9,
			Unsupported = 10,
			TargetUnknown = 11,
			InternalError = 12,
			PackageNotFound = 13,
			NotOwner = 14,
			CannotInstall = 15,
			InvalidToken = 16,
			CannotPack = 17,
			QopNotSupported = 18,
			NoImpersonation = 19,
			LogonDenied = 20,
			UnknownCredentials = 21,
			NoCredentials = 22,
			MessageAltered = 23,
			OutOfSequence = 24,
			NoAuthenticatingAuthority = 25,
			IncompleteMessage = 26,
			IncompleteCredentials = 27,
			BufferNotEnough = 28,
			WrongPrincipal = 29,
			TimeSkew = 30,
			UntrustedRoot = 31,
			IllegalMessage = 32,
			CertUnknown = 33,
			CertExpired = 34,
			AlgorithmMismatch = 35,
			SecurityQosFailed = 36,
			SmartcardLogonRequired = 37,
			UnsupportedPreauth = 38,
			BadBinding = 39,
			DowngradeDetected = 40,
			ApplicationProtocolMismatch = 41
		};
	}
}
