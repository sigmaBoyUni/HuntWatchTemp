#pragma once
#include <BNMIncludes.hpp>

#undef Init
#undef InitResponse
#undef Operation
#undef OperationResponse
#undef Event
#undef DisconnectReason
#undef InternalOperationRequest
#undef InternalOperationResponse
#undef Message
#undef RawMessage
namespace ExitGames {
	namespace Client {
		namespace Photon {
			enum class EgMessageType : BNM::Types::byte
			{
				Init = 0,
				InitResponse = 1,
				Operation = 2,
				OperationResponse = 3,
				Event = 4,
				DisconnectReason = 5,
				InternalOperationRequest = 6,
				InternalOperationResponse = 7,
				Message = 8,
				RawMessage = 9
			};
		}
	}
}
