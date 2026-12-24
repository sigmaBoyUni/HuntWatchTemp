#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct PairIterator
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "PairIterator", BNM::Image("Photon3Unity3D.dll"));
		}
		
		int _index;
		void* /*GENERICTYPE*/ _dict;
		
		
	};
}
