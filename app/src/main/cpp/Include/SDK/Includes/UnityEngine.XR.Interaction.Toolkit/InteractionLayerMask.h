#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				struct InteractionLayerMask
				{
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "InteractionLayerMask", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					BNM::Types::uint m_Bits;
					int m_Mask;
					
					
				};
			}
		}
	}
}
