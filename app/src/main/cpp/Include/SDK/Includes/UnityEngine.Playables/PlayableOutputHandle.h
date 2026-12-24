#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Playables {
		struct PlayableOutputHandle
		{
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Playables", "PlayableOutputHandle", BNM::Image("UnityEngine.CoreModule.dll"));
			}
			
			BNM::Types::nuint m_Handle;
			BNM::Types::uint m_Version;
			static UnityEngine::Playables::PlayableOutputHandle* m_Null;
			
			
		};
	}
}
