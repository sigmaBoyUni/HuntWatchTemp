#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct GssBuffer
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "GssBuffer", BNM::Image("System.dll"));
		}
		
		BNM::Types::ulong _length;
		BNM::Types::nuint _data;
		
		
	};
}
