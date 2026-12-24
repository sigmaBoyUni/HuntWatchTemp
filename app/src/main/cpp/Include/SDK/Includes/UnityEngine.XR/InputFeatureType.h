#pragma once
#include <BNMIncludes.hpp>

#undef Custom
#undef Binary
#undef DiscreteStates
#undef Axis1D
#undef Axis2D
#undef Axis3D
#undef Rotation
#undef Hand
#undef Bone
#undef Eyes
#undef kUnityXRInputFeatureTypeInvalid
namespace UnityEngine {
	namespace XR {
		enum class InputFeatureType : BNM::Types::uint
		{
			Custom = 0,
			Binary = 1,
			DiscreteStates = 2,
			Axis1D = 3,
			Axis2D = 4,
			Axis3D = 5,
			Rotation = 6,
			Hand = 7,
			Bone = 8,
			Eyes = 9,
			kUnityXRInputFeatureTypeInvalid = 4294967295
		};
	}
}
