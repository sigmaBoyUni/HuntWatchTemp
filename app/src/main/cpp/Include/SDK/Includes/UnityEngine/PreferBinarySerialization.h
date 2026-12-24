#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class PreferBinarySerialization : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "PreferBinarySerialization", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		
		
	};
}
