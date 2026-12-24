#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Slot
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Slot", BNM::Image("System.Core.dll"));
		}
		
		int hashCode;
		int next;
		void* $value;
		
		
	};
}
