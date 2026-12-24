#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Globalization {
		struct InternalCodePageDataItem
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Globalization", "InternalCodePageDataItem", BNM::Image("mscorlib.dll"));
			}
			
			BNM::Types::ushort codePage;
			BNM::Types::ushort uiFamilyCodePage;
			BNM::Types::uint flags;
			BNM::Structures::Mono::String* Names;
			
			
		};
	}
}
