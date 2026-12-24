#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		struct Blob
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "Blob", BNM::Image("System.dll"));
			}
			
			int cbSize;
			int pBlobData;
			
			
		};
	}
}
