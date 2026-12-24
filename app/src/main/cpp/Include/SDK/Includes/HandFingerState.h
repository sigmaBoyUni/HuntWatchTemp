#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct HandFingerState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "HandFingerState", BNM::Image("Oculus.Interaction.dll"));
		}
		
		void* /*GENERICTYPE*/ StateProvider;
		
		
	};
}
