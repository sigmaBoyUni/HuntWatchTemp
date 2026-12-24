#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			struct ReadOnlyArray$1
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "ReadOnlyArray`1", BNM::Image("Unity.InputSystem.dll"));
				}
				
				void* m_Array;
				int m_StartIndex;
				int m_Length;
				
				
			};
		}
	}
}
