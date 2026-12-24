#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Serialization {
		class AllowDeserializeInvalidDataAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Serialization", "AllowDeserializeInvalidDataAttribute", BNM::Image("Sirenix.Serialization.dll"));
			}
			
			
			
		};
	}
}
