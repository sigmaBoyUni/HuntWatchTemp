#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Throw {
			struct TransformSample
			{
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Throw", "TransformSample", BNM::Image("Oculus.Interaction.dll"));
				}
				
				BNM::Structures::Unity::Vector3 Position;
				BNM::Structures::Unity::Quaternion Rotation;
				float SampleTime;
				int FrameIndex;
				
				
			};
		}
	}
}
