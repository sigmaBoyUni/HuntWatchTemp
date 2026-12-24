#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Color32
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Color32", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		int rgba;
		BNM::Types::byte r;
		BNM::Types::byte g;
		BNM::Types::byte b;
		BNM::Types::byte a;
		
		
	};
}
