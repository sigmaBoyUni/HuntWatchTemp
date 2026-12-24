#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Experimental {
		namespace Playables {
			struct TexturePlayableOutput
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Experimental.Playables", "TexturePlayableOutput", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* m_Handle;
				
				
			};
		}
	}
}
