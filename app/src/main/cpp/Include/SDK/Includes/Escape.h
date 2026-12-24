#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Escape
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Escape", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Structures::Mono::String* Source;
		int Index;
		int Start;
		int End;
		int Optional;
		
		
	};
}
