#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct InputRecord
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "InputRecord", BNM::Image("mscorlib.dll"));
		}
		
		short EventType;
		bool KeyDown;
		short RepeatCount;
		short VirtualKeyCode;
		short VirtualScanCode;
		char Character;
		int ControlKeyState;
		int pad1;
		bool pad2;
		
		
	};
}
