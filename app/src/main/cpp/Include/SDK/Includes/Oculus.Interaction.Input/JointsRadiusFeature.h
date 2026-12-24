#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class JointsRadiusFeature : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "JointsRadiusFeature", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.Hand */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _hand() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_hand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.Hand */
				void set__hand(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_hand");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Single */
				template <typename T = float> T GetJointRadius(int id) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointRadius", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
				}
				
			};
		}
	}
}
