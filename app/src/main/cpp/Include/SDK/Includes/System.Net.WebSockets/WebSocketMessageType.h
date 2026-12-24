#pragma once
#include <BNMIncludes.hpp>

#undef Text
#undef Binary
#undef Close
namespace System {
	namespace Net {
		namespace WebSockets {
			enum class WebSocketMessageType : int
			{
				Text = 0,
				Binary = 1,
				Close = 2
			};
		}
	}
}
