#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct GenericParamInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "GenericParamInfo", BNM::Image("mscorlib.dll"));
		}
		
		void* /*POINTER*/ pklass;
		BNM::Types::nuint name;
		BNM::Types::ushort flags;
		BNM::Types::uint token;
		void* /*POINTER*/ constraints;
		
		
	};
}
