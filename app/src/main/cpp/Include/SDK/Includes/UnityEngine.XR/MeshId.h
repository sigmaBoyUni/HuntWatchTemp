#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		struct MeshId
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.XR", "MeshId", BNM::Image("UnityEngine.XRModule.dll"));
			}
			
			static UnityEngine::XR::MeshId* s_InvalidId;
			BNM::Types::ulong m_SubId1;
			BNM::Types::ulong m_SubId2;
			
			
		};
	}
}
