#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Jobs {
						struct TweenJobData$1
						{
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Jobs", "TweenJobData`1", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							static float squareSnapDistanceThreshold;
							static BNM::Types::byte totalStateTransitionIncrements;
							void* initialValue;
							void* stateOriginValue;
							void* stateTargetValue;
							BNM::Types::byte stateTransitionIncrement;
							BNM::IL2CPP::Il2CppObject* nativeCurve;
							void* tweenStartValue;
							float tweenAmount;
							void* /*GENERICTYPE*/ outputData;
							
							
						};
					}
				}
			}
		}
	}
}
