#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			class MonoBehaviourExtensions

			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "MonoBehaviourExtensions", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				
				
			};
		}
	}
}
