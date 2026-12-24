#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class HandJointUtils : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "HandJointUtils", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Input.HandJointId[]> */
				template <typename T = void* /*GENERICTYPE*/> static T FingerToJointList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FingerToJointList");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Input.HandJointId[]> */
				static void set_FingerToJointList(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("FingerToJointList");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T JointParentList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JointParentList");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandJointId[] */
				static void set_JointParentList(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("JointParentList");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId[][] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T JointChildrenList() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JointChildrenList");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandJointId[][] */
				static void set_JointChildrenList(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("JointChildrenList");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Input.HandJointId> */
				template <typename T = void* /*GENERICTYPE*/> static T JointIds() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JointIds");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<Oculus.Interaction.Input.HandJointId> */
				static void set_JointIds(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("JointIds");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T _handFingerProximals() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handFingerProximals");
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandJointId[] */
				static void set__handFingerProximals(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_handFingerProximals");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId */
				template <typename T = int> static T GetHandFingerTip(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandFingerTip", 1);
					return __bnm__method__(finger);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId */
				template <typename T = int> static T GetHandFingerProximal(int finger) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHandFingerProximal", 1);
					return __bnm__method__(finger);
				}
				
			};
		}
	}
}
