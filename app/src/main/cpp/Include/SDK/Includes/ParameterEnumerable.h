#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ParameterEnumerable
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ParameterEnumerable", BNM::Image("Unity.InputSystem.dll"));
		}
		
		BNM::IL2CPP::Il2CppObject* m_State;
		BNM::IL2CPP::Il2CppObject* m_Parameter;
		int m_MapIndex;
		
		
	};
}
