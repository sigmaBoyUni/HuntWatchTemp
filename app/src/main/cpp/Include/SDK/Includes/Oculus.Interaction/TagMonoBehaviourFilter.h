#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		class TagMonoBehaviourFilter : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Interaction", "TagMonoBehaviourFilter", BNM::Image("Oculus.Interaction.dll"));
			}
			
			
			
		};
	}
}
