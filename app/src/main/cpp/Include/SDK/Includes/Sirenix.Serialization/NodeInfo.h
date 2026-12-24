#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		struct NodeInfo
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "NodeInfo", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			static Sirenix::Serialization::NodeInfo* Empty;
			BNM::Structures::Mono::String* Name;
			int Id;
			BNM::MonoType* Type;
			bool IsArray;
			bool IsEmpty;
			
			
		};
	}
}
