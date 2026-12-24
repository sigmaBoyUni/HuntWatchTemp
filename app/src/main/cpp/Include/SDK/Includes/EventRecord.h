#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct EventRecord
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "EventRecord", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_Event;
		BNM::IL2CPP::Il2CppObject* m_Panel;
		
		
	};
}
