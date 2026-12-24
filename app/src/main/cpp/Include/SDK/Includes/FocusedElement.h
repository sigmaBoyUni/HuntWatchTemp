#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FocusedElement
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FocusedElement", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_SubTreeRoot;
		BNM::IL2CPP::Il2CppObject* m_FocusedElement;
		
		
	};
}
