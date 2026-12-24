#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Conduit {
		struct ConduitParameterValue
		{
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Conduit", "ConduitParameterValue", BNM::Image("Meta.WitAi.Conduit.dll"));
			}
			
			BNM::IL2CPP::Il2CppObject* Value;
			BNM::MonoType* DataType;
			
			
		};
	}
}
