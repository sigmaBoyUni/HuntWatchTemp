#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct LogForwarder
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "LogForwarder", BNM::Image("Oculus.VR.dll"));
		}
		
		
		
	};
}
