#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	struct RemoteStoragePublishFileProgress_t
	{
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "RemoteStoragePublishFileProgress_t", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		static int k_iCallback;
		double m_dPercentFile;
		bool m_bPreview;
		
		
	};
}
