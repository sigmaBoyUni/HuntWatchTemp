#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			struct RegexFCD
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "RegexFCD", BNM::Image("System.dll"));
				}
				
				void* /*GENERICTYPE*/ _fcStack;
				void* /*GENERICTYPE*/ _intStack;
				bool _skipAllChildren;
				bool _skipchild;
				bool _failed;
				
				
			};
		}
	}
}
