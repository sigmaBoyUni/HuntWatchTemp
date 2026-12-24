#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct MultiAnchorDelegatePair
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "MultiAnchorDelegatePair", BNM::Image("Oculus.VR.dll"));
		}
		
		void* /*GENERICTYPE*/ Anchors;
		void* /*GENERICTYPE*/ Delegate;
		
		
	};
}
