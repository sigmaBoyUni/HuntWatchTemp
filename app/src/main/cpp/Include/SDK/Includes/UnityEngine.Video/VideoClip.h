#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Video {
		class VideoClip : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.Video", "VideoClip", BNM::Image("UnityEngine.VideoModule.dll"));
			}
			
			
			
		};
	}
}
