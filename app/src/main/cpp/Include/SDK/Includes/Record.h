#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Record
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Record", BNM::Image("Unity.InputSystem.dll"));
		}
		
		void* /*GENERICTYPE*/ m_Owner;
		int m_IndexPlusOne;
		BNM::Types::uint m_Version;
		
		
	};
}
