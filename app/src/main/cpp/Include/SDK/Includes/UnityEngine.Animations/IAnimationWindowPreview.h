#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		class IAnimationWindowPreview
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Animations", "IAnimationWindowPreview", BNM::Image("UnityEngine.AnimationModule.dll"));
			}
			
			
			
		};
	}
}
