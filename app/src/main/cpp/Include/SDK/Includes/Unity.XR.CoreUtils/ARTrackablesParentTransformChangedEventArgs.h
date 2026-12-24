#pragma once
#include <BNMIncludes.hpp>

namespace Unity {
	namespace XR {
		namespace CoreUtils {
			struct ARTrackablesParentTransformChangedEventArgs
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Unity.XR.CoreUtils", "ARTrackablesParentTransformChangedEventArgs", BNM::Image("Unity.XR.CoreUtils.dll"));
				}
				
				BNM::IL2CPP::Il2CppObject* $Origin$;
				BNM::IL2CPP::Il2CppObject* $TrackablesParent$;
				
				
			};
		}
	}
}
