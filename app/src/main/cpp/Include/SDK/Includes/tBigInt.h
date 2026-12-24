#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct tBigInt
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "tBigInt", BNM::Image("Unity.Burst.dll"));
		}
		
		static int c_BigInt_MaxBlocks;
		int m_length;
		BNM::IL2CPP::Il2CppObject* m_blocks;
		
		
	};
}
