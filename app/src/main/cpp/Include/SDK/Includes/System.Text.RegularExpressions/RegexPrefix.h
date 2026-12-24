#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Text {
		namespace RegularExpressions {
			struct RegexPrefix
			{
				static BNM::Class StaticClass() {
					return BNM::Class("System.Text.RegularExpressions", "RegexPrefix", BNM::Image("System.dll"));
				}
				
				bool $CaseInsensitive$;
				static System::Text::RegularExpressions::RegexPrefix* $Empty$;
				BNM::Structures::Mono::String* $Prefix$;
				
				
			};
		}
	}
}
