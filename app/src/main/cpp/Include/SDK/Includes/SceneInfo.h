#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct SceneInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "SceneInfo", BNM::Image("Oculus.VR.dll"));
		}
		
		void* /*GENERICTYPE*/ scenes;
		int64_t version;
		
		
	};
}
