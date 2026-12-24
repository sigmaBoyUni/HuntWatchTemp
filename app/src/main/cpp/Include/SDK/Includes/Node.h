#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct Node
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "Node", BNM::Image("Photon3Unity3D.dll"));
		}
		
		bool Used;
		int Next;
		BNM::Types::uint Hash;
		void* Key;
		void* Val;
		
		
	};
}
