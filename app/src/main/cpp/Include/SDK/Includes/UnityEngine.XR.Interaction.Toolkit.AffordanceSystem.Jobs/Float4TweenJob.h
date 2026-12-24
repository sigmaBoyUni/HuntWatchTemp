#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Jobs {
						struct Float4TweenJob
						{
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Jobs", "Float4TweenJob", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							void* /*GENERICTYPE*/ $jobData$;
							
							
						};
					}
				}
			}
		}
	}
}
