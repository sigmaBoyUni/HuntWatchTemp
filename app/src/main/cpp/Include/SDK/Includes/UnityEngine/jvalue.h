#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct jvalue
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "jvalue", BNM::Image("UnityEngine.AndroidJNIModule.dll"));
		}
		
		bool z;
		BNM::Types::sbyte b;
		char c;
		short s;
		int i;
		int64_t j;
		float f;
		double d;
		BNM::Types::nuint l;
		
		
	};
}
