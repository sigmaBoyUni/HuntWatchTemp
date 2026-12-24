#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		struct HeaderVariantInfo
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "HeaderVariantInfo", BNM::Image("System.dll"));
			}
			
			BNM::Structures::Mono::String* m_name;
			int m_variant;
			
			
		};
	}
}
