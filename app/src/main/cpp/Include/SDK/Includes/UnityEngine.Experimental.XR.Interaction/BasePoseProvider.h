#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Experimental {
		namespace XR {
			namespace Interaction {
				class BasePoseProvider : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.Experimental.XR.Interaction", "BasePoseProvider", BNM::Image("UnityEngine.SpatialTracking.dll"));
					}
					
					
					/* @brief Orig Type: UnityEngine.SpatialTracking.PoseDataFlags */
					template <typename T = int> T GetPoseFromProvider(BNM::IL2CPP::Il2CppObject** output) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPoseFromProvider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](output);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetPoseFromProvider(BNM::IL2CPP::Il2CppObject** output) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetPoseFromProvider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](output);
					}
					
				};
			}
		}
	}
}
