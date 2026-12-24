#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Conduit {
		class ConduitAssemblyAttribute : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Conduit", "ConduitAssemblyAttribute", BNM::Image("Meta.WitAi.Conduit.dll"));
			}
			
			
			
		};
	}
}
