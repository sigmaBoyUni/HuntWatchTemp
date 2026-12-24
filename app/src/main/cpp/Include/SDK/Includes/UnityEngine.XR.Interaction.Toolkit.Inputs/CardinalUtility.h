#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					class CardinalUtility

					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs", "CardinalUtility", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Inputs.Cardinal */
						template <typename T = int> static T GetNearestCardinal(BNM::Structures::Unity::Vector2 $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetNearestCardinal", 1);
							return __bnm__method__($value);
						}
						
					};
				}
			}
		}
	}
}
