#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ConfiguredValueTaskAwaiter
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ConfiguredValueTaskAwaiter", BNM::Image("mscorlib.dll"));
		}
		
		void* /*GENERICTYPE*/ _value;
		
		
	};
}
