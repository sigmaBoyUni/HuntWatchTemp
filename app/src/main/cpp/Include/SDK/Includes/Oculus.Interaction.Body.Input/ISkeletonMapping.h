#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			namespace Input {
				class ISkeletonMapping
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Body.Input", "ISkeletonMapping", BNM::Image("Oculus.Interaction.dll"));
					}
					
					
					/* @brief Orig Type: Oculus.Interaction.Collections.IEnumerableHashSet`1<Oculus.Interaction.Body.Input.BodyJointId> */
					template <typename T = void* /*GENERICTYPE*/> T get_Joints() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Joints", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T TryGetParentJointId(int jointId, int* parent) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TryGetParentJointId", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId, parent);
					}
					
				};
			}
		}
	}
}
