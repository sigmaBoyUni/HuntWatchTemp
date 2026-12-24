#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		struct HebrewNumberParsingContext
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "HebrewNumberParsingContext", BNM::Image("mscorlib.dll"));
			}
			
			BNM::Types::sbyte state;
			int result;
			
			
		};
	}
}
