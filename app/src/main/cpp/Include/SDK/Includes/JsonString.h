#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct JsonString
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "JsonString", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* text;
		bool hasEscapes;
		
		
	};
}
