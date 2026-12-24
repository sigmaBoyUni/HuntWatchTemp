#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class HandFingerUtils

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "HandFingerUtils", BNM::Image("Oculus.Interaction.dll"));
				}
				
				
				/* @brief Orig Type: Oculus.Interaction.Input.HandFingerFlags */
				template <typename T = int> static T ToFlags(int handFinger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToFlags", 1);
					return __bnm__method__(handFinger);
				}
				
			};
		}
	}
}
