#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			namespace Visuals {
				class HandPuppet : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Interaction.HandGrab.Visuals", "HandPuppet", BNM::Image("Oculus.Interaction.dll"));
					}
					
					/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.Visuals.HandJointMap> */
					template <typename T = void* /*GENERICTYPE*/> T _jointMaps() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointMaps");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.Visuals.HandJointMap> */
					void set__jointMaps(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_jointMaps");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Oculus.Interaction.HandGrab.Visuals.JointCollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _jointsCache() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointsCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Oculus.Interaction.HandGrab.Visuals.JointCollection */
					void set__jointsCache(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_jointsCache");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.HandGrab.Visuals.HandJointMap> */
					template <typename T = void* /*GENERICTYPE*/> T get_JointMaps() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_JointMaps", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_Scale() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Scale", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_Scale(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Scale", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: Oculus.Interaction.HandGrab.Visuals.JointCollection */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_JointsCache() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_JointsCache", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetJointRotations(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* jointRotations) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetJointRotations", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointRotations);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetRootPose(BNM::IL2CPP::Il2CppObject* rootPose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetRootPose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rootPose);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CopyCachedJoints(BNM::IL2CPP::Il2CppObject* result) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyCachedJoints", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](result);
					}
					
				};
			}
		}
	}
}
