#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct EnableIMECompositionCommand
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "EnableIMECompositionCommand", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int kSize;
				BNM::IL2CPP::Il2CppObject* baseCommand;
				BNM::Types::byte m_ImeEnabled;
				
				
			};
		}
	}
}
