#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FormatParam
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FormatParam", BNM::Image("mscorlib.dll"));
		}
		
		int _int32;
		BNM::Structures::Mono::String* _string;
		
		
	};
}
