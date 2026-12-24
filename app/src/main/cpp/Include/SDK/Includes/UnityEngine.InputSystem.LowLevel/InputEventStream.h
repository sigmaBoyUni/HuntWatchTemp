#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct InputEventStream
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "InputEventStream", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_NativeBuffer;
				void* /*POINTER*/ m_CurrentNativeEventReadPtr;
				void* /*POINTER*/ m_CurrentNativeEventWritePtr;
				int m_RemainingNativeEventCount;
				int m_MaxAppendedEvents;
				BNM::IL2CPP::Il2CppObject* m_AppendBuffer;
				void* /*POINTER*/ m_CurrentAppendEventReadPtr;
				void* /*POINTER*/ m_CurrentAppendEventWritePtr;
				int m_RemainingAppendEventCount;
				int m_NumEventsRetainedInBuffer;
				bool m_IsOpen;
				
				
			};
		}
	}
}
