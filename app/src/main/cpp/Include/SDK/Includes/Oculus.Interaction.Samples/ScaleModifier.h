#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Samples {
			class ScaleModifier : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Samples", "ScaleModifier", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
				}
				
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetScaleX(float x) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetScaleX", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetScaleY(float y) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetScaleY", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](y);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SetScaleZ(float z) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetScaleZ", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](z);
				}
				
			};
		}
	}
}
