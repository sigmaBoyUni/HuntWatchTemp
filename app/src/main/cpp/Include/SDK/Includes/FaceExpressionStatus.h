#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct FaceExpressionStatus
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "FaceExpressionStatus", BNM::Image("Oculus.VR.dll"));
		}
		
		bool IsValid;
		bool IsEyeFollowingBlendshapesValid;
		
		
	};
}
