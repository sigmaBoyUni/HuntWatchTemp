#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		struct DynamicBitfield
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "DynamicBitfield", BNM::Image("Unity.InputSystem.dll"));
			}
			
			void* /*GENERICTYPE*/ array;
			int length;
			
			
		};
	}
}
