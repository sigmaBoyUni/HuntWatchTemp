#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		struct PropertySceneHandle
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Animations", "PropertySceneHandle", BNM::Image("UnityEngine.AnimationModule.dll"));
			}
			
			BNM::Types::uint valid;
			int handleIndex;
			
			
		};
	}
}
