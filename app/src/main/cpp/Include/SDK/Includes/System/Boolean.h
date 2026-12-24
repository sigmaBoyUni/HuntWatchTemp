#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct Boolean
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Boolean", BNM::Image("mscorlib.dll"));
		}
		
		System::Boolean* m_value;
		static int True;
		static int False;
		static BNM::Structures::Mono::String* TrueLiteral;
		static BNM::Structures::Mono::String* FalseLiteral;
		static BNM::Structures::Mono::String* TrueString;
		static BNM::Structures::Mono::String* FalseString;
		
		
	};
}
