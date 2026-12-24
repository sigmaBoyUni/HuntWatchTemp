#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct InteractableSet
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "InteractableSet", BNM::Image("Oculus.Interaction.dll"));
		}
		
		void* /*GENERICTYPE*/ _data;
		void* /*GENERICTYPE*/ _onlyInclude;
		void* _testAgainst;
		
		
	};
}
