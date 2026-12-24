#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SlingshotTestScenario : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SlingshotTestScenario", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		
	};
}
