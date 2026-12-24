#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		struct SerializationNode
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "SerializationNode", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			BNM::Structures::Mono::String* Name;
			BNM::Types::byte Entry;
			BNM::Structures::Mono::String* Data;
			
			
		};
	}
}
