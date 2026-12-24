#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Playables {
		struct PlayableGraph
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Playables", "PlayableGraph", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			BNM::Types::nuint m_Handle;
			BNM::Types::uint m_Version;
			
			
		};
	}
}
