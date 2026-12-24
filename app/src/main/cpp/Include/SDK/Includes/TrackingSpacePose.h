#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct TrackingSpacePose
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "TrackingSpacePose", BNM::Image("Oculus.VR.dll"));
		}
		
		void* /*GENERICTYPE*/ $Position$;
		void* /*GENERICTYPE*/ $Rotation$;
		BNM::Types::ulong _flags;
		
		
	};
}
