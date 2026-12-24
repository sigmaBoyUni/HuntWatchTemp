#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Scripting {
		class AlwaysLinkAssemblyAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Scripting", "AlwaysLinkAssemblyAttribute", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			
			
		};
	}
}
