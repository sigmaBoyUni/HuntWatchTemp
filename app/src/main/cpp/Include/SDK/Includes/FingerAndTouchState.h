#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FingerAndTouchState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FingerAndTouchState", BNM::Image("Unity.InputSystem.dll"));
		}
		
		int updateMask;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* fingers;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* activeFingers;
		BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* activeTouches;
		int activeFingerCount;
		int activeTouchCount;
		int totalFingerCount;
		BNM::Types::uint lastId;
		bool haveBuiltActiveTouches;
		bool haveActiveTouchesNeedingRefreshNextUpdate;
		void* /*GENERICTYPE*/ activeTouchState;
		
		
	};
}
