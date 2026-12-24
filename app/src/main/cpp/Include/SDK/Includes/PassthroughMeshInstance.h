#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PassthroughMeshInstance
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PassthroughMeshInstance", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::ulong meshHandle;
		BNM::Types::ulong instanceHandle;
		bool updateTransform;
		BNM::IL2CPP::Il2CppObject* localToWorld;
		
		
	};
}
