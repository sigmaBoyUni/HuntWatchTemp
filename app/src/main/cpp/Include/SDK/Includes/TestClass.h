#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TestClass
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TestClass", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		int $value;
		
		
	};
}
