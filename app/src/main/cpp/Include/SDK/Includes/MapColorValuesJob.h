#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MapColorValuesJob
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MapColorValuesJob", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* settings;
		void* /*GENERICTYPE*/ target;
		void* /*GENERICTYPE*/ source;
		
		
	};
}
