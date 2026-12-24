#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			class IEventMerger
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "IEventMerger", BNM::Image("Unity.InputSystem.dll"));
				}
				
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T MergeForward(BNM::IL2CPP::Il2CppObject* currentEventPtr, BNM::IL2CPP::Il2CppObject* nextEventPtr) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MergeForward", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](currentEventPtr, nextEventPtr);
				}
				
			};
		}
	}
}
