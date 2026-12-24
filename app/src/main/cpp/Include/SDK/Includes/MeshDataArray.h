#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MeshDataArray
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MeshDataArray", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		void* /*POINTER*/ m_Ptrs;
		int m_Length;
		
		
	};
}
