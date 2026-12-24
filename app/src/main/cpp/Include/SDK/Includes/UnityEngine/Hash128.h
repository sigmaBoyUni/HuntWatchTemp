#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	struct Hash128
	{
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "Hash128", BNM::Image("UnityEngine.CoreModule.dll"));
		}
		
		BNM::Types::ulong u64_0;
		BNM::Types::ulong u64_1;
		
		
	};
}
