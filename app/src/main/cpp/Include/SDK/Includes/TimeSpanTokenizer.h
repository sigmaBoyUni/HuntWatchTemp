#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TimeSpanTokenizer
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TimeSpanTokenizer", BNM::Image("mscorlib.dll"));
		}
		
		void* /*GENERICTYPE*/ _value;
		int _pos;
		
		
	};
}
