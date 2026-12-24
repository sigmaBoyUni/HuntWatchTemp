#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class GameModeSelector : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "GameModeSelector", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		
	};
}
