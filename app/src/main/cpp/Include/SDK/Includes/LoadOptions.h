#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct LoadOptions
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "LoadOptions", BNM::Image("Oculus.VR.dll"));
		}
		
		static int MaxSupported;
		int $StorageLocation$;
		int $MaxAnchorCount$;
		double $Timeout$;
		void* /*GENERICTYPE*/ _uuids;
		
		
	};
}
