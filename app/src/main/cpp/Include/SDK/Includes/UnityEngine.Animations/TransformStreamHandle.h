#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		struct TransformStreamHandle
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Animations", "TransformStreamHandle", BNM::Image("UnityEngine.AnimationModule.dll"));
			}
			
			BNM::Types::uint m_AnimatorBindingsVersion;
			int handleIndex;
			int skeletonIndex;
			
			
		};
	}
}
