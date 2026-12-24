#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			struct PropertyDescriptor
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "PropertyDescriptor", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				int size;
				BNM::Types::byte type;
				
				
			};
		}
	}
}
