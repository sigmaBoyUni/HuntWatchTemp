#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct GetTriangleMeshCountsJob
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "GetTriangleMeshCountsJob", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* Space;
		void* /*GENERICTYPE*/ Results;
		
		
	};
}
