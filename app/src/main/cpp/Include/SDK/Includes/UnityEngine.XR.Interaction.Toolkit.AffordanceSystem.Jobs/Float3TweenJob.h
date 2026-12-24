#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Jobs {
						struct Float3TweenJob
						{
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Jobs", "Float3TweenJob", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							void* /*GENERICTYPE*/ $jobData$;
							
							
						};
					}
				}
			}
		}
	}
}
