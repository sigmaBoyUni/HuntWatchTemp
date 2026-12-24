#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct COpenVRContext
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "COpenVRContext", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::nuint m_pVRSystem;
			BNM::Types::nuint m_pVRChaperone;
			BNM::Types::nuint m_pVRChaperoneSetup;
			BNM::Types::nuint m_pVRCompositor;
			BNM::Types::nuint m_pVROverlay;
			BNM::Types::nuint m_pVRResources;
			BNM::Types::nuint m_pVRRenderModels;
			BNM::Types::nuint m_pVRExtendedDisplay;
			BNM::Types::nuint m_pVRSettings;
			BNM::Types::nuint m_pVRApplications;
			BNM::Types::nuint m_pVRTrackedCamera;
			BNM::Types::nuint m_pVRScreenshots;
			BNM::Types::nuint m_pVRDriverManager;
			BNM::Types::nuint m_pVRInput;
			BNM::Types::nuint m_pVRIOBuffer;
			BNM::Types::nuint m_pVRSpatialAnchors;
			
			
		};
	}
}
