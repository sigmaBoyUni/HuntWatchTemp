#pragma once
#include <BNMIncludes.hpp>

namespace TMPro {
	struct TMP_FontStyleStack
	{
		static BNM::Class StaticClass() {
			return BNM::Class("TMPro", "TMP_FontStyleStack", BNM::Image("Unity.TextMeshPro.dll"));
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
