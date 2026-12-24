#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		struct AnimationStream
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Animations", "AnimationStream", BNM::Image("UnityEngine.AnimationModule.dll"));
			}
			
			BNM::Types::uint m_AnimatorBindingsVersion;
			BNM::Types::nuint constant;
			BNM::Types::nuint input;
			BNM::Types::nuint output;
			BNM::Types::nuint workspace;
			BNM::Types::nuint inputStreamAccessor;
			BNM::Types::nuint animationHandleBinder;
			
			
		};
	}
}
