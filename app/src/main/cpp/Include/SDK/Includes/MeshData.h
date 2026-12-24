#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MeshData
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MeshData", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		BNM::Types::nuint m_Ptr;
		
		
	};
}
