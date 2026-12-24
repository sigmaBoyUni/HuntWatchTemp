#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HashsetIterator$1
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HashsetIterator`1", BNM::Image("Sirenix.Utilities.dll"));
		}
		
		bool isNull;
		void* /*GENERICTYPE*/ hashset;
		void* /*GENERICTYPE*/ enumerator;
		
		
	};
}
