#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace LowLevel {
		struct PlayerLoopSystemInternal
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.LowLevel", "PlayerLoopSystemInternal", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			BNM::MonoType* type;
			BNM::IL2CPP::Il2CppObject* updateDelegate;
			BNM::Types::nuint updateFunction;
			BNM::Types::nuint loopConditionFunction;
			int numSubSystems;
			
			
		};
	}
}
