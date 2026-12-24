#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		struct PropertyStreamHandle
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Animations", "PropertyStreamHandle", BNM::Image("UnityEngine.AnimationModule.dll"));
			}
			
			BNM::Types::uint m_AnimatorBindingsVersion;
			int handleIndex;
			int valueArrayIndex;
			int bindType;
			
			
		};
	}
}
