#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct StringParser
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "StringParser", BNM::Image("mscorlib.dll"));
		}
		
		void* /*GENERICTYPE*/ _str;
		char _ch;
		int _pos;
		int _len;
		
		
	};
}
