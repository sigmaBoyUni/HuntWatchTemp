#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ListBuilder$1
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ListBuilder`1", BNM::Image("mscorlib.dll"));
		}
		
		void* _items;
		void* _item;
		int _count;
		int _capacity;
		
		
	};
}
