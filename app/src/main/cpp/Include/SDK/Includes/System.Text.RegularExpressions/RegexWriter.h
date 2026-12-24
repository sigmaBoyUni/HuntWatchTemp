#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			struct RegexWriter
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "RegexWriter", BNM::Image("System.dll"));
				}
				
				void* /*GENERICTYPE*/ _emitted;
				void* /*GENERICTYPE*/ _intStack;
				void* /*GENERICTYPE*/ _stringHash;
				void* /*GENERICTYPE*/ _stringTable;
				BNM::IL2CPP::Il2CppObject* _caps;
				int _trackCount;
				
				
			};
		}
	}
}
