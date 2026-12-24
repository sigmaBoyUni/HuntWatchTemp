#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct VRVulkanTextureData_t
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "VRVulkanTextureData_t", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::ulong m_nImage;
			BNM::Types::nuint m_pDevice;
			BNM::Types::nuint m_pPhysicalDevice;
			BNM::Types::nuint m_pInstance;
			BNM::Types::nuint m_pQueue;
			BNM::Types::uint m_nQueueFamilyIndex;
			BNM::Types::uint m_nWidth;
			BNM::Types::uint m_nHeight;
			BNM::Types::uint m_nFormat;
			BNM::Types::uint m_nSampleCount;
			
			
		};
	}
}
