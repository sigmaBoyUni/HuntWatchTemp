#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct GlobalState
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "GlobalState", BNM::Image("Unity.InputSystem.dll"));
		}
		
		void* /*GENERICTYPE*/ touchscreens;
		int historyLengthPerFinger;
		void* /*GENERICTYPE*/ onFingerDown;
		void* /*GENERICTYPE*/ onFingerMove;
		void* /*GENERICTYPE*/ onFingerUp;
		BNM::IL2CPP::Il2CppObject* playerState;
		
		
	};
}
