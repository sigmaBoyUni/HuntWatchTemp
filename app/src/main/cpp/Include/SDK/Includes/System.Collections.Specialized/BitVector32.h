#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Collections {
		namespace Specialized {
			struct BitVector32
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Collections.Specialized", "BitVector32", BNM::Image("System.dll"));
				}
				
				BNM::Types::uint _data;
				
				
			};
		}
	}
}
