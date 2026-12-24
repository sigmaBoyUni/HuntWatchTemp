#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class FingersMetadata : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "FingersMetadata", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T HAND_JOINT_IDS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HAND_JOINT_IDS");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandJointId[] */
				static void set_HAND_JOINT_IDS(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("HAND_JOINT_IDS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[][] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FINGER_TO_JOINT_INDEX() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FINGER_TO_JOINT_INDEX");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[][] */
				static void set_FINGER_TO_JOINT_INDEX(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("FINGER_TO_JOINT_INDEX");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId[][] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T FINGER_TO_JOINTS() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FINGER_TO_JOINTS");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandJointId[][] */
				static void set_FINGER_TO_JOINTS(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("FINGER_TO_JOINTS");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T HAND_JOINT_CAN_SPREAD() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HAND_JOINT_CAN_SPREAD");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean[] */
				static void set_HAND_JOINT_CAN_SPREAD(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("HAND_JOINT_CAN_SPREAD");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandFinger[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T JOINT_TO_FINGER() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JOINT_TO_FINGER");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandFinger[] */
				static void set_JOINT_TO_FINGER(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("JOINT_TO_FINGER");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T JOINT_TO_FINGER_INDEX() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JOINT_TO_FINGER_INDEX");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32[] */
				static void set_JOINT_TO_FINGER_INDEX(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("JOINT_TO_FINGER_INDEX");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.JointFreedom[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T DefaultFingersFreedom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DefaultFingersFreedom", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> static T HandJointIdToIndex(int id) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandJointIdToIndex", 1);
					return __bnm__method__(id);
				}
				
			};
		}
	}
}
