#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ovrKeyValuePair
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ovrKeyValuePair", BNM::Image("Oculus.Platform.dll"));
		}
		
		BNM::Structures::Mono::String* key_;
		int valueType_;
		BNM::Structures::Mono::String* stringValue_;
		int intValue_;
		double doubleValue_;
		
		
	};
}
