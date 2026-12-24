#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Reflection {
		struct MonoMethodInfo
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Reflection", "MonoMethodInfo", BNM::Image("mscorlib.dll"));
			}
			
			BNM::MonoType* parent;
			BNM::MonoType* ret;
			int attrs;
			int iattrs;
			int callconv;
			
			
		};
	}
}
