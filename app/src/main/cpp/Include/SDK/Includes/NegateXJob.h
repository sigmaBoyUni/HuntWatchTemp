#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct NegateXJob
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "NegateXJob", BNM::Image("Oculus.VR.dll"));
		}
		
		void* /*GENERICTYPE*/ Positions;
		
		
	};
}
