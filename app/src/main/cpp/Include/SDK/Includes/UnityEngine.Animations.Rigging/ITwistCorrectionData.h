#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Animations {
		namespace Rigging {
			class ITwistCorrectionData
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Animations.Rigging", "ITwistCorrectionData", BNM::Image("Unity.Animation.Rigging.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.Transform */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_source() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_source", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Animations.Rigging.WeightedTransformArray */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_twistNodes() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_twistNodes", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T get_twistAxis() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_twistAxis", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_twistNodesProperty() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_twistNodesProperty", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
