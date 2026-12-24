#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Jobs {
						class ITweenJob$1
						{
							public:
							static BNM::Class StaticClass() {
								return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Jobs", "ITweenJob`1", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
							}
							
							
							/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Jobs.TweenJobData`1<T> */
							template <typename T = void* /*GENERICTYPE*/> T get_jobData() {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_jobData", 0);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
							}
							/* @brief Orig Type: System.Void */
							template <typename T = void> T set_jobData(void* /*GENERICTYPE*/ $value) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_jobData", 1);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
							}
							/* @brief Orig Type: T */
							template <typename T = void*> T Lerp(void* from, void* to, float t) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Lerp", 3);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to, t);
							}
							/* @brief Orig Type: System.Boolean */
							template <typename T = bool> T IsNearlyEqual(void* from, void* to) {
								static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsNearlyEqual", 2);
								return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, to);
							}
							
						};
					}
				}
			}
		}
	}
}
