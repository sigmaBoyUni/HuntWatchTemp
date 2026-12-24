#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TZifType
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TZifType", BNM::Image("mscorlib.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* UtcOffset;
		bool IsDst;
		BNM::Types::byte AbbreviationIndex;
		
		
	};
}
