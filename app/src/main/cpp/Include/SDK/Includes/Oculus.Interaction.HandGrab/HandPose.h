#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace HandGrab {
			class HandPose : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.HandGrab", "HandPose", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.Handedness */
				template <typename T = int> T _handedness() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handedness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.Handedness */
				void set__handedness(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_handedness");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.JointFreedom[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _fingersFreedom() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_fingersFreedom");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.JointFreedom[] */
				void set__fingersFreedom(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_fingersFreedom");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Quaternion[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _jointRotations() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_jointRotations");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Quaternion[] */
				void set__jointRotations(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_jointRotations");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.Handedness */
				template <typename T = int> T get_Handedness() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Handedness", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Handedness(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Handedness", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Quaternion[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_JointRotations() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_JointRotations", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_JointRotations(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_JointRotations", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.JointFreedom[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_FingersFreedom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_FingersFreedom", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CopyFrom(Oculus::Interaction::HandGrab::HandPose* from, bool mirrorHandedness) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFrom", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](from, mirrorHandedness);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T Lerp(BNM::IL2CPP::Il2CppObject* from, BNM::IL2CPP::Il2CppObject* to, float t, BNM::IL2CPP::Il2CppObject* result) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Lerp", 4);
					return __bnm__method__(from, to, t, result);
				}
				
			};
		}
	}
}
