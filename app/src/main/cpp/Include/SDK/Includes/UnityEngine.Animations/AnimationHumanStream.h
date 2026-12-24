#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		struct AnimationHumanStream
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Animations", "AnimationHumanStream", BNM::Image("UnityEngine.AnimationModule.dll"));
			}
			
			BNM::Types::nuint stream;
			
			
		};
	}
}
