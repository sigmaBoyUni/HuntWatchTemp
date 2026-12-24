#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			struct TypeTable
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "TypeTable", BNM::Image("Unity.InputSystem.dll"));
				}
				
				void* /*GENERICTYPE*/ table;
				
				
			};
		}
	}
}
