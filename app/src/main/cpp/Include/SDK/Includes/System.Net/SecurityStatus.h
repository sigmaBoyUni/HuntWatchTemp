#pragma once
#include <BNMIncludes.hpp>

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
namespace System {
	namespace Net {
		enum class SecurityStatus : int
		{
			OK = 0,
			ContinueNeeded = 590610,
			CompleteNeeded = 590611,
			CompAndContinue = 590612,
			ContextExpired = 590615,
			CredentialsNeeded = 590624,
			Renegotiate = 590625,
			OutOfMemory = -2146893056,
			InvalidHandle = -2146893055,
			Unsupported = -2146893054,
			TargetUnknown = -2146893053,
			InternalError = -2146893052,
			PackageNotFound = -2146893051,
			NotOwner = -2146893050,
			CannotInstall = -2146893049,
			InvalidToken = -2146893048,
			CannotPack = -2146893047,
			QopNotSupported = -2146893046,
			NoImpersonation = -2146893045,
			LogonDenied = -2146893044,
			UnknownCredentials = -2146893043,
			NoCredentials = -2146893042,
			MessageAltered = -2146893041,
			OutOfSequence = -2146893040,
			NoAuthenticatingAuthority = -2146893039,
			IncompleteMessage = -2146893032,
			IncompleteCredentials = -2146893024,
			BufferNotEnough = -2146893023,
			WrongPrincipal = -2146893022,
			TimeSkew = -2146893020,
			UntrustedRoot = -2146893019,
			IllegalMessage = -2146893018,
			CertUnknown = -2146893017,
			CertExpired = -2146893016,
			AlgorithmMismatch = -2146893007,
			SecurityQosFailed = -2146893006,
			SmartcardLogonRequired = -2146892994,
			UnsupportedPreauth = -2146892989,
			BadBinding = -2146892986
		};
	}
}
