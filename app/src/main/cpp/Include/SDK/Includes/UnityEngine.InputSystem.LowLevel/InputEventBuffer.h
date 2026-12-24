#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace LowLevel {
			struct InputEventBuffer
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.LowLevel", "InputEventBuffer", BNM::Image("Unity.InputSystem.dll"));
				}
				
				static int64_t BufferSizeUnknown;
				void* /*GENERICTYPE*/ m_Buffer;
				int64_t m_SizeInBytes;
				int m_EventCount;
				bool m_WeOwnTheBuffer;
				
				
			};
		}
	}
}
