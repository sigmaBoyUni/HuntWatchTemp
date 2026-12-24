#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Offset
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Offset", BNM::Image("System.dll"));
		}
		
		BNM::Types::ushort Scheme;
		BNM::Types::ushort User;
		BNM::Types::ushort Host;
		BNM::Types::ushort PortValue;
		BNM::Types::ushort Path;
		BNM::Types::ushort Query;
		BNM::Types::ushort Fragment;
		BNM::Types::ushort End;
		
		
	};
}
