#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct DispatchContext
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "DispatchContext", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		BNM::Types::uint m_GateCount;
		void* /*GENERICTYPE*/ m_Queue;
		
		
	};
}
