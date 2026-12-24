#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct UIToolkitOverrideConfig
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "UIToolkitOverrideConfig", BNM::Image("UnityEngine.UI.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* activeEventSystem;
		bool sendEvents;
		bool createPanelGameObjectsOnStart;
		
		
	};
}
