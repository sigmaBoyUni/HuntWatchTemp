#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct OrderBlock
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "OrderBlock", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		int order;
		BNM::IL2CPP::Il2CppObject* callback;
		
		
	};
}
