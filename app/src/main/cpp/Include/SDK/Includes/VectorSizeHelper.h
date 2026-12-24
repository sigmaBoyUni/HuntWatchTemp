#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct VectorSizeHelper
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "VectorSizeHelper", BNM::Image("mscorlib.dll"));
		}
		
		void* /*GENERICTYPE*/ _placeholder;
		BNM::Types::byte _byte;
		
		
	};
}
