#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Body {
			namespace Input {
				class OVRSkeletonMapping : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.Body.Input", "OVRSkeletonMapping", BNM::Image("Oculus.Interaction.OVR.dll"));
					}
					
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.Body.Input.BodyJointId,Oculus.Interaction.Body.Input.BodySkeletonMapping`1/JointInfo<OVRPlugin/BoneId>> */
					template <typename T = void* /*GENERICTYPE*/> T _jointMapping() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointMapping");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Oculus.Interaction.Body.Input.BodyJointId,Oculus.Interaction.Body.Input.BodySkeletonMapping`1/JointInfo<OVRPlugin/BoneId>> */
					void set__jointMapping(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_jointMapping");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Collections.Generic.IReadOnlyDictionary`2<Oculus.Interaction.Body.Input.BodyJointId,Oculus.Interaction.Body.Input.BodySkeletonMapping`1/JointInfo<OVRPlugin/BoneId>> */
					template <typename T = void* /*GENERICTYPE*/> T GetJointMapping() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetJointMapping", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: OVRPlugin/BoneId */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetRoot() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRoot", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
