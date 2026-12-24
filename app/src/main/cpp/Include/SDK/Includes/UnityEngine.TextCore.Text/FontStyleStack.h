#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace TextCore {
		namespace Text {
			struct FontStyleStack
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.TextCore.Text", "FontStyleStack", BNM::Image("UnityEngine.TextCoreTextEngineModule.dll"));
				}
				
				BNM::Types::byte bold;
				BNM::Types::byte italic;
				BNM::Types::byte underline;
				BNM::Types::byte strikethrough;
				BNM::Types::byte highlight;
				BNM::Types::byte superscript;
				BNM::Types::byte subscript;
				BNM::Types::byte uppercase;
				BNM::Types::byte lowercase;
				BNM::Types::byte smallcaps;
				
				
			};
		}
	}
}
