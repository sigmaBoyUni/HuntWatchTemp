#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct ConsoleScreenBufferInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "ConsoleScreenBufferInfo", BNM::Image("mscorlib.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* Size;
		BNM::IL2CPP::Il2CppObject* CursorPosition;
		short Attribute;
		BNM::IL2CPP::Il2CppObject* Window;
		BNM::IL2CPP::Il2CppObject* MaxWindowSize;
		
		
	};
}
