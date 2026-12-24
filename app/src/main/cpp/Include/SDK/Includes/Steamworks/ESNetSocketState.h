#pragma once
#include <BNMIncludes.hpp>

#undef k_ESNetSocketStateInvalid
#undef k_ESNetSocketStateConnected
#undef k_ESNetSocketStateInitiated
#undef k_ESNetSocketStateLocalCandidatesFound
#undef k_ESNetSocketStateReceivedRemoteCandidates
#undef k_ESNetSocketStateChallengeHandshake
#undef k_ESNetSocketStateDisconnecting
#undef k_ESNetSocketStateLocalDisconnect
#undef k_ESNetSocketStateTimeoutDuringConnect
#undef k_ESNetSocketStateRemoteEndDisconnected
#undef k_ESNetSocketStateConnectionBroken
namespace Steamworks {
	enum class ESNetSocketState : int
	{
		k_ESNetSocketStateInvalid = 0,
		k_ESNetSocketStateConnected = 1,
		k_ESNetSocketStateInitiated = 10,
		k_ESNetSocketStateLocalCandidatesFound = 11,
		k_ESNetSocketStateReceivedRemoteCandidates = 12,
		k_ESNetSocketStateChallengeHandshake = 15,
		k_ESNetSocketStateDisconnecting = 21,
		k_ESNetSocketStateLocalDisconnect = 22,
		k_ESNetSocketStateTimeoutDuringConnect = 23,
		k_ESNetSocketStateRemoteEndDisconnected = 24,
		k_ESNetSocketStateConnectionBroken = 25
	};
}
