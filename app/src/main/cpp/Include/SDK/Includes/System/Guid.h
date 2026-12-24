#pragma once
#include <BNMIncludes.hpp>

namespace System {
	struct Guid
	{
		static BNM::Class StaticClass() {
			return BNM::Class("System", "Guid", BNM::Image("mscorlib.dll"));
		}
		
		static System::Guid* Empty;
		int _a;
		short _b;
		short _c;
		BNM::Types::byte _d;
		BNM::Types::byte _e;
		BNM::Types::byte _f;
		BNM::Types::byte _g;
		BNM::Types::byte _h;
		BNM::Types::byte _i;
		BNM::Types::byte _j;
		BNM::Types::byte _k;
		
		
	};
}
