#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct RaiseEventBatch
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "RaiseEventBatch", BNM::Image("PhotonUnityNetworking.dll"));
		}
		
		BNM::Types::byte Group;
		bool Reliable;
		
		
	};
}
