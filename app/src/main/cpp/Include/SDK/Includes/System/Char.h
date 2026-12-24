#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct Char
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Char", BNM::Image("mscorlib.dll"));
		}
		
		System::Char* m_value;
		static System::Char* MaxValue;
		static System::Char* MinValue;
		static BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* s_categoryForLatin1;
		static int UNICODE_PLANE00_END;
		static int UNICODE_PLANE01_START;
		static int UNICODE_PLANE16_END;
		static int HIGH_SURROGATE_START;
		static int LOW_SURROGATE_END;
		
		
	};
}
