#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class IRigEffectorHolder
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "IRigEffectorHolder", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				
				
			};
		}
	}
}
