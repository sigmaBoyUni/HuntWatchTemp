#pragma once
#include <BNMIncludes.hpp>

namespace Mono {
	struct SafeStringMarshal
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Mono", "SafeStringMarshal", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Structures::Mono::String* str;
		BNM::Types::nuint marshaled_string;
		
		
	};
}
