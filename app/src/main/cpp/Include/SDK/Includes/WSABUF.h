#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct WSABUF
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "WSABUF", BNM::Image("System.dll"));
		}
		
		int len;
		BNM::Types::nuint buf;
		
		
	};
}
