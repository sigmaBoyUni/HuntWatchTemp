#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FaceExpressionStatusInternal
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FaceExpressionStatusInternal", BNM::Image("Oculus.VR.dll"));
		}
		
		int IsValid;
		int IsEyeFollowingBlendshapesValid;
		
		
	};
}
