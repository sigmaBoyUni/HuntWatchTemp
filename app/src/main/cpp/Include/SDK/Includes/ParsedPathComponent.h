#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ParsedPathComponent
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ParsedPathComponent", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_Layout;
		void* /*GENERICTYPE*/ m_Usages;
		BNM::IL2CPP::Il2CppObject* m_Name;
		BNM::IL2CPP::Il2CppObject* m_DisplayName;
		
		
	};
}
