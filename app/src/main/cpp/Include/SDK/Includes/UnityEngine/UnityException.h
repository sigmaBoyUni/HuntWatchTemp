#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class UnityException : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "UnityException", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		
	};
}
