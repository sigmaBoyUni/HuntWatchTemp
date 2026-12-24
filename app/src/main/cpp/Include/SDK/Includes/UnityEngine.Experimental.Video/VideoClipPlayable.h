#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Experimental {
		namespace Video {
			struct VideoClipPlayable
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Experimental.Video", "VideoClipPlayable", BNM::Image("UnityEngine.VideoModule.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_Handle;
				
				
			};
		}
	}
}
