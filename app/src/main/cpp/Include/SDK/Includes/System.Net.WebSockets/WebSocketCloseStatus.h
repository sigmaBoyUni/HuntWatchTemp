#pragma once
#include <BNMIncludes.hpp>

#undef NormalClosure
#undef EndpointUnavailable
#undef ProtocolError
#undef InvalidMessageType
#undef Empty
#undef InvalidPayloadData
#undef PolicyViolation
#undef MessageTooBig
#undef MandatoryExtension
#undef InternalServerError
namespace System {
	namespace Net {
		namespace WebSockets {
			enum class WebSocketCloseStatus : int
			{
				NormalClosure = 1000,
				EndpointUnavailable = 1001,
				ProtocolError = 1002,
				InvalidMessageType = 1003,
				Empty = 1005,
				InvalidPayloadData = 1007,
				PolicyViolation = 1008,
				MessageTooBig = 1009,
				MandatoryExtension = 1010,
				InternalServerError = 1011
			};
		}
	}
}
