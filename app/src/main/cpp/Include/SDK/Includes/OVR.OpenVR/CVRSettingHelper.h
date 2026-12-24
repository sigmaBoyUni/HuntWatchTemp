#pragma once
#include <BNMIncludes.hpp>

namespace OVR {
	namespace OpenVR {
		struct CVRSettingHelper
		{
			static BNM::Class StaticClass() {
				return BNM::Class("OVR.OpenVR", "CVRSettingHelper", BNM::Image("Oculus.VR.dll"));
			}
			
			BNM::Types::nuint m_pSettings;
			
			
		};
	}
}
