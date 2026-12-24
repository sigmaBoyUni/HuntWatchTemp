#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DictionaryIterator$2
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DictionaryIterator`2", BNM::Image("Sirenix.Utilities.dll"));
		}
		
		void* /*GENERICTYPE*/ dictionary;
		void* /*GENERICTYPE*/ enumerator;
		bool isNull;
		
		
	};
}
