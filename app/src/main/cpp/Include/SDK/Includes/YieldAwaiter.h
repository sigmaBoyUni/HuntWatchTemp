#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct YieldAwaiter
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "YieldAwaiter", BNM::Image("mscorlib.dll"));
		}
		
		static BNM::IL2CPP::Il2CppObject* s_waitCallbackRunAction;
		static BNM::IL2CPP::Il2CppObject* s_sendOrPostCallbackRunAction;
		
		
	};
}
