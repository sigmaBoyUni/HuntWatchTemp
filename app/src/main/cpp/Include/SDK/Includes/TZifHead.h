#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TZifHead
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TZifHead", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Types::uint Magic;
		BNM::Types::byte Version;
		BNM::Types::uint IsGmtCount;
		BNM::Types::uint IsStdCount;
		BNM::Types::uint LeapCount;
		BNM::Types::uint TimeCount;
		BNM::Types::uint TypeCount;
		BNM::Types::uint CharCount;
		
		
	};
}
