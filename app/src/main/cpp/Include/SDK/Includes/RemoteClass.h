#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RemoteClass
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RemoteClass", BNM::Image("mscorlib.dll"));
		}
		
		BNM::Types::nuint default_vtable;
		BNM::Types::nuint xdomain_vtable;
		void* /*POINTER*/ proxy_class;
		BNM::Types::nuint proxy_class_name;
		BNM::Types::uint interface_count;
		
		
	};
}
