#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct GetBoundaryLengthJob
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "GetBoundaryLengthJob", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* Space;
		void* /*GENERICTYPE*/ Length;
		
		
	};
}
