#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class HandSkeleton : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "HandSkeleton", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.HandSkeletonJoint[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T joints() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("joints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandSkeletonJoint[] */
				void set_joints(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("joints");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandSkeleton */
				template <typename T = Oculus::Interaction::Input::HandSkeleton*> static T DefaultLeftSkeleton() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultLeftSkeleton");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandSkeleton */
				static void set_DefaultLeftSkeleton(Oculus::Interaction::Input::HandSkeleton* value) {
					static BNM::Field<Oculus::Interaction::Input::HandSkeleton*> __bnm__field__ = StaticClass().GetField("DefaultLeftSkeleton");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandSkeleton */
				template <typename T = Oculus::Interaction::Input::HandSkeleton*> static T DefaultRightSkeleton() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DefaultRightSkeleton");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandSkeleton */
				static void set_DefaultRightSkeleton(Oculus::Interaction::Input::HandSkeleton* value) {
					static BNM::Field<Oculus::Interaction::Input::HandSkeleton*> __bnm__field__ = StaticClass().GetField("DefaultRightSkeleton");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.IReadOnlyHandSkeletonJointList */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Joints() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Joints", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandSkeletonJoint& */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int jointId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](jointId);
				}
				
			};
		}
	}
}
