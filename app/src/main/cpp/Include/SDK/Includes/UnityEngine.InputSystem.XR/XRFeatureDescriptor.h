#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		namespace XR {
			struct XRFeatureDescriptor
			{
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.InputSystem.XR", "XRFeatureDescriptor", BNM::Image("Unity.InputSystem.dll"));
				}
				
				BNM::Structures::Mono::String* name;
				void* /*GENERICTYPE*/ usageHints;
				int featureType;
				BNM::Types::uint customSize;
				
				
			};
		}
	}
}
