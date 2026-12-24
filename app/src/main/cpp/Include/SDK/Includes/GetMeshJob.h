#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct GetMeshJob
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "GetMeshJob", BNM::Image("Oculus.VR.dll"));
		}
		
		BNM::Types::ulong Space;
		void* /*GENERICTYPE*/ Positions;
		void* /*GENERICTYPE*/ Indices;
		
		
	};
}
