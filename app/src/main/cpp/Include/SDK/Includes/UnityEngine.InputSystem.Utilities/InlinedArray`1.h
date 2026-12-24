#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			struct InlinedArray$1
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "InlinedArray`1", BNM::Image("Unity.InputSystem.dll"));
				}
				
				int length;
				void* firstValue;
				void* additionalValues;
				
				
			};
		}
	}
}
