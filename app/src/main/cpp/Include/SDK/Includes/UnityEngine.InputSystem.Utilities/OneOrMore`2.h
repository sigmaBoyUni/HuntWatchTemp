#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace Utilities {
			struct OneOrMore$2
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.Utilities", "OneOrMore`2", BNM::Image("Unity.InputSystem.dll"));
				}
				
				bool m_IsSingle;
				void* m_Single;
				void* m_Multiple;
				
				
			};
		}
	}
}
