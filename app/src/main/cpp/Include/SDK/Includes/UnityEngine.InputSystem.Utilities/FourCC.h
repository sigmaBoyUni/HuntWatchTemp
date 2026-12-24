#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			struct FourCC
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "FourCC", BNM::Image("Unity.InputSystem.dll"));
				}
				
				int m_Code;
				
				
			};
		}
	}
}
