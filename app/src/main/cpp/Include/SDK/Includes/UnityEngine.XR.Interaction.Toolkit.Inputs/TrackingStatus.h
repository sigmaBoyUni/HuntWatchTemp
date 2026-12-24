#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Inputs {
					struct TrackingStatus
					{
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Inputs", "TrackingStatus", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						bool $isConnected$;
						bool $isTracked$;
						BNM::IL2CPP::Il2CppObject* $trackingState$;
						
						
					};
				}
			}
		}
	}
}
