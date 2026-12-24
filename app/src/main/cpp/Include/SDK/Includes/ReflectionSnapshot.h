#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ReflectionSnapshot
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ReflectionSnapshot", BNM::Image("Oculus.Spatializer.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* mixerSnapshot;
		float fadeTime;
		
		
	};
}
