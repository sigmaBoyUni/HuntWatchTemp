#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PassthroughPreferences
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PassthroughPreferences", BNM::Image("Oculus.VR.dll"));
		}
		
		int Fields;
		int64_t Flags;
		
		
	};
}
