#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RecognizedAttribute
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RecognizedAttribute", BNM::Image("System.dll"));
		}
		
		BNM::Structures::Mono::String* m_name;
		int m_token;
		
		
	};
}
