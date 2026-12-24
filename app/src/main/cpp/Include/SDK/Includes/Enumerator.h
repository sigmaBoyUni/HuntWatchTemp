#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Enumerator
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Enumerator", BNM::Image("UnityEngine.UIElementsModule.dll"));
		}
		
		void* /*GENERICTYPE*/ m_Enumerator;
		
		
	};
}
