#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		struct InternalEncodingDataItem
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "InternalEncodingDataItem", BNM::Image("mscorlib.dll"));
			}
			
			BNM::Structures::Mono::String* webName;
			BNM::Types::ushort codePage;
			
			
		};
	}
}
