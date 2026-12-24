#pragma once
#include <BNMIncludes.hpp>

#undef Solid
#undef Add
#undef Mix
namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Theme {
						namespace Primitives {
							enum class ColorBlendMode : BNM::Types::byte
							{
								Solid = 0,
								Add = 1,
								Mix = 2
							};
						}
					}
				}
			}
		}
	}
}
