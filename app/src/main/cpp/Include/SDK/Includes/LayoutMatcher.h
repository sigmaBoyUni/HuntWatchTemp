#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct LayoutMatcher
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "LayoutMatcher", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* layoutName;
		BNM::IL2CPP::Il2CppObject* deviceMatcher;
		
		
	};
}
