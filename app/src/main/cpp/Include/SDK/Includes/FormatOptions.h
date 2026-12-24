#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FormatOptions
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FormatOptions", BNM::Image("Unity.Burst.dll"));
		}
		
		BNM::Types::byte Kind;
		BNM::Types::sbyte AlignAndSize;
		BNM::Types::byte Specifier;
		bool Lowercase;
		
		
	};
}
