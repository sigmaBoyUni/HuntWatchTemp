#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct KeyIterator
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "KeyIterator", BNM::Image("Photon3Unity3D.dll"));
		}
		
		int _index;
		void* /*GENERICTYPE*/ _dict;
		
		
	};
}
