#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					namespace Tweenables {
						namespace Primitives {
							class Vector3TweenableVariable : public BNM::IL2CPP::Il2CppObject
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities.Tweenables.Primitives", "Vector3TweenableVariable", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								
								/* @brief Orig Type: Unity.Jobs.JobHandle */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T ScheduleTweenJob(BNM::IL2CPP::Il2CppObject* jobData) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ScheduleTweenJob", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jobData);
								}
								
							};
						}
					}
				}
			}
		}
	}
}
