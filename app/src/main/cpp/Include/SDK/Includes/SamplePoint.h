#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SamplePoint
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SamplePoint", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* $position$;
		float $parameter$;
		
		
	};
}
