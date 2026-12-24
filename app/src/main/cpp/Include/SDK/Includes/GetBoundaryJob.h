#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct GetBoundaryJob
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "GetBoundaryJob", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* Space;
		void* /*GENERICTYPE*/ Boundary;
		void* /*GENERICTYPE*/ PreviousBoundary;
		
		
	};
}
