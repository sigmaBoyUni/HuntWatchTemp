#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class UnityEngineModuleAssembly : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "UnityEngineModuleAssembly", BNM::Image("UnityEngine.SharedInternalsModule.dll"));
		}
		
		
		
	};
}
