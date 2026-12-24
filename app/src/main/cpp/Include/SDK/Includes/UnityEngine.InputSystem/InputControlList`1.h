#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		struct InputControlList$1
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "InputControlList`1", BNM::Image("Unity.InputSystem.dll"));
			}
			
			int m_Count;
			void* /*GENERICTYPE*/ m_Indices;
			BNM::IL2CPP::Il2CppObject* m_Allocator;
			static BNM::Types::ulong kInvalidIndex;
			
			
		};
	}
}
