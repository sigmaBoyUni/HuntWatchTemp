#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ParentClipScope
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ParentClipScope", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		bool m_Disposed;
		
		
	};
}
