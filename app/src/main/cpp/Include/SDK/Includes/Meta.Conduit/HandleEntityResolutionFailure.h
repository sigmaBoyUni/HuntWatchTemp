#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Conduit {
		class HandleEntityResolutionFailure : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Conduit", "HandleEntityResolutionFailure", BNM::Image("Meta.WitAi.Conduit.dll"));
			}
			
			
			
		};
	}
}
