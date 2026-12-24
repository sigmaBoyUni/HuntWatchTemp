#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct NList
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "NList", BNM::Image("Oculus.VR.dll"));
		}
		
		int $Count$;
		void* /*GENERICTYPE*/ _data;
		
		
	};
}
