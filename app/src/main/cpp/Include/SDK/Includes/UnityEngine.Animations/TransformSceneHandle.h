#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		struct TransformSceneHandle
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Animations", "TransformSceneHandle", BNM::Image("UnityEngine.AnimationModule.dll"));
			}
			
			BNM::Types::uint valid;
			int transformSceneHandleDefinitionIndex;
			
			
		};
	}
}
