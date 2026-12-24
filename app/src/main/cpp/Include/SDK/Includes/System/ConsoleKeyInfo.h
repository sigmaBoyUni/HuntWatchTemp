#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct ConsoleKeyInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ConsoleKeyInfo", BNM::Image("mscorlib.dll"));
		}
		
		char _keyChar;
		int _key;
		int _mods;
		
		
	};
}
