#pragma once
#include <BNMIncludes.hpp>

#undef Empty
#undef SerializedStreamHeader
#undef Object
#undef Member
#undef ObjectEnd
#undef MemberEnd
#undef Headers
#undef HeadersEnd
#undef SerializedStreamHeaderEnd
#undef Envelope
#undef EnvelopeEnd
#undef Body
#undef BodyEnd
namespace System {
	namespace Runtime {
		namespace Serialization {
			namespace Formatters {
				namespace Binary {
					enum class InternalParseTypeE : int
					{
						Empty = 0,
						SerializedStreamHeader = 1,
						Object = 2,
						Member = 3,
						ObjectEnd = 4,
						MemberEnd = 5,
						Headers = 6,
						HeadersEnd = 7,
						SerializedStreamHeaderEnd = 8,
						Envelope = 9,
						EnvelopeEnd = 10,
						Body = 11,
						BodyEnd = 12
					};
				}
			}
		}
	}
}
