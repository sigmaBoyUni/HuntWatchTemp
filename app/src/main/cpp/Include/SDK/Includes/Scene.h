#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Scene

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Scene", BNM::Image("Oculus.VR.dll"));
		}
		
		
		
	};
}
