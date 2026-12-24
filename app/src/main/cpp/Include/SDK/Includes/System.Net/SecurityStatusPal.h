#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		struct SecurityStatusPal
		{
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "SecurityStatusPal", BNM::Image("System.dll"));
			}
			
			int ErrorCode;
			BNM::IL2CPP::Il2CppObject* Exception;
			
			
		};
	}
}
