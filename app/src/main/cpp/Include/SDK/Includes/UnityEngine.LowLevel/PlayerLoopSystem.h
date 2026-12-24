#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace LowLevel {
		struct PlayerLoopSystem
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.LowLevel", "PlayerLoopSystem", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			BNM::MonoType* type;
			BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* subSystemList;
			BNM::IL2CPP::Il2CppObject* updateDelegate;
			BNM::Types::nuint updateFunction;
			BNM::Types::nuint loopConditionFunction;
			
			
		};
	}
}
