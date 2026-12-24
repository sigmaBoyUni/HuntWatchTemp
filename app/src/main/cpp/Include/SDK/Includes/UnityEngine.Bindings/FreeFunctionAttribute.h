#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Bindings {
		class FreeFunctionAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Bindings", "FreeFunctionAttribute", BNM::Image("UnityEngine.SharedInternalsModule.dll"));
			}
			
			
			
		};
	}
}
