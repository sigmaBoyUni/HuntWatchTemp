#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TimeSpanToken
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TimeSpanToken", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Types::byte _ttt;
		int _num;
		int _zeroes;
		void* /*GENERICTYPE*/ _sep;
		
		
	};
}
