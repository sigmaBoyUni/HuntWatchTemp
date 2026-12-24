#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Experimental {
		namespace GlobalIllumination {
			struct Cookie
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Experimental.GlobalIllumination", "Cookie", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				int instanceID;
				float scale;
				BNM::Structures::Unity::Vector2 sizes;
				
				
			};
		}
	}
}
