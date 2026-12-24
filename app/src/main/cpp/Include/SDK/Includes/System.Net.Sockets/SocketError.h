#pragma once
#include <BNMIncludes.hpp>

#undef Success
#undef SocketError
#undef Interrupted
#undef AccessDenied
#undef Fault
#undef InvalidArgument
#undef TooManyOpenSockets
#undef WouldBlock
#undef InProgress
#undef AlreadyInProgress
#undef NotSocket
#undef DestinationAddressRequired
#undef MessageSize
#undef ProtocolType
#undef ProtocolOption
#undef ProtocolNotSupported
#undef SocketNotSupported
#undef OperationNotSupported
#undef ProtocolFamilyNotSupported
#undef AddressFamilyNotSupported
#undef AddressAlreadyInUse
#undef AddressNotAvailable
#undef NetworkDown
#undef NetworkUnreachable
#undef NetworkReset
#undef ConnectionAborted
#undef ConnectionReset
#undef NoBufferSpaceAvailable
#undef IsConnected
#undef NotConnected
#undef Shutdown
#undef TimedOut
#undef ConnectionRefused
#undef HostDown
#undef HostUnreachable
#undef ProcessLimit
#undef SystemNotReady
#undef VersionNotSupported
#undef NotInitialized
#undef Disconnecting
#undef TypeNotFound
#undef HostNotFound
#undef TryAgain
#undef NoRecovery
#undef NoData
#undef IOPending
#undef OperationAborted
namespace System {
	namespace Net {
		namespace Sockets {
			enum class SocketError : int
			{
				Success = 0,
				SocketError = -1,
				Interrupted = 10004,
				AccessDenied = 10013,
				Fault = 10014,
				InvalidArgument = 10022,
				TooManyOpenSockets = 10024,
				WouldBlock = 10035,
				InProgress = 10036,
				AlreadyInProgress = 10037,
				NotSocket = 10038,
				DestinationAddressRequired = 10039,
				MessageSize = 10040,
				ProtocolType = 10041,
				ProtocolOption = 10042,
				ProtocolNotSupported = 10043,
				SocketNotSupported = 10044,
				OperationNotSupported = 10045,
				ProtocolFamilyNotSupported = 10046,
				AddressFamilyNotSupported = 10047,
				AddressAlreadyInUse = 10048,
				AddressNotAvailable = 10049,
				NetworkDown = 10050,
				NetworkUnreachable = 10051,
				NetworkReset = 10052,
				ConnectionAborted = 10053,
				ConnectionReset = 10054,
				NoBufferSpaceAvailable = 10055,
				IsConnected = 10056,
				NotConnected = 10057,
				Shutdown = 10058,
				TimedOut = 10060,
				ConnectionRefused = 10061,
				HostDown = 10064,
				HostUnreachable = 10065,
				ProcessLimit = 10067,
				SystemNotReady = 10091,
				VersionNotSupported = 10092,
				NotInitialized = 10093,
				Disconnecting = 10101,
				TypeNotFound = 10109,
				HostNotFound = 11001,
				TryAgain = 11002,
				NoRecovery = 11003,
				NoData = 11004,
				IOPending = 997,
				OperationAborted = 995
			};
		}
	}
}
