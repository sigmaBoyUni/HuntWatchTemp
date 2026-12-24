#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		struct WebParseError
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "WebParseError", BNM::Image("System.dll"));
			}
			
			int Section;
			int Code;
			
			
		};
	}
}
