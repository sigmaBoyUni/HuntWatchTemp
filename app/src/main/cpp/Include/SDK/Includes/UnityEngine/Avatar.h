#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class Avatar : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Avatar", BNM::Image("UnityEngine.AnimationModule.dll"));
		}
		
		
		
	};
}
