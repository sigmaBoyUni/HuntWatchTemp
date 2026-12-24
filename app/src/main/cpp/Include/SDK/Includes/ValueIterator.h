#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ValueIterator
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ValueIterator", BNM::Image("Photon3Unity3D.dll"));
		}
		
		int _index;
		void* /*GENERICTYPE*/ _dict;
		
		
	};
}
