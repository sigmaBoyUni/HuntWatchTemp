#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FormatLiterals
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FormatLiterals", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Structures::Mono::String* AppCompatLiteral;
		int dd;
		int hh;
		int mm;
		int ss;
		int ff;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* _literals;
		
		
	};
}
