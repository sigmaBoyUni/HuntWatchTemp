#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MeshTransformList
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MeshTransformList", BNM::Image("UnityEngine.XRModule.dll"));
		}
		
		BNM::Types::nuint m_Self;
		
		
	};
}
