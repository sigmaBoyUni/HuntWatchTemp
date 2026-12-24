#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Jobs {
						struct FloatTweenJob
						{
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Jobs", "FloatTweenJob", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							void* /*GENERICTYPE*/ $jobData$;
							
							
						};
					}
				}
			}
		}
	}
}
