#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ListIterator$1
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ListIterator`1", BNM::Image("Sirenix.Utilities.dll"));
		}
		
		bool isNull;
		void* /*GENERICTYPE*/ list;
		void* /*GENERICTYPE*/ enumerator;
		
		
	};
}
