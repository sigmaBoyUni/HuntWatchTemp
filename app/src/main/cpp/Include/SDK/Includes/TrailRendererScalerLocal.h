#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class TrailRendererScalerLocal : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "TrailRendererScalerLocal", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		
	};
}
