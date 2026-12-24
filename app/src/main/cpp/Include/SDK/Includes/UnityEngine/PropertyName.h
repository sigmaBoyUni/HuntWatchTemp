#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct PropertyName
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "PropertyName", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		int id;
		
		
	};
}
