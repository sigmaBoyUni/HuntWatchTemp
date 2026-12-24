#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			struct PredictiveParser
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "PredictiveParser", BNM::Image("Unity.InputSystem.dll"));
				}
				
				int m_Position;
				
				
			};
		}
	}
}
