#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			struct CallbackArray$1
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "CallbackArray`1", BNM::Image("Unity.InputSystem.dll"));
				}
				
				bool m_CannotMutateCallbacksArray;
				void* /*GENERICTYPE*/ m_Callbacks;
				void* /*GENERICTYPE*/ m_CallbacksToAdd;
				void* /*GENERICTYPE*/ m_CallbacksToRemove;
				
				
			};
		}
	}
}
