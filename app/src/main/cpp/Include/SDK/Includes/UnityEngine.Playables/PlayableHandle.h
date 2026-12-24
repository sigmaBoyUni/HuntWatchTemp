#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Playables {
		struct PlayableHandle
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Playables", "PlayableHandle", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			BNM::Types::nuint m_Handle;
			BNM::Types::uint m_Version;
			static UnityEngine::Playables::PlayableHandle* m_Null;
			
			
		};
	}
}
