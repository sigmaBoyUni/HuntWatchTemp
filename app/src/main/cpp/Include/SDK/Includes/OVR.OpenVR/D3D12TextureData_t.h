#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct D3D12TextureData_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "D3D12TextureData_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::nuint m_pResource;
			BNM::Types::nuint m_pCommandQueue;
			BNM::Types::uint m_nNodeMask;
			
			
		};
	}
}
