#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			class IEventPreProcessor
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "IEventPreProcessor", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T PreProcessEvent(BNM::IL2CPP::Il2CppObject* currentEventPtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreProcessEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentEventPtr);
				}
				
			};
		}
	}
}
