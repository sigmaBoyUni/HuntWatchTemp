#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Input {
			class BoneCapsule : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Input", "BoneCapsule", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId */
				template <typename T = int> T $StartJoint$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$StartJoint$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandJointId */
				void set_$StartJoint$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$StartJoint$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId */
				template <typename T = int> T $EndJoint$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$EndJoint$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Input.HandJointId */
				void set_$EndJoint$(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$EndJoint$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Rigidbody */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $CapsuleRigidbody$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CapsuleRigidbody$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Rigidbody */
				void set_$CapsuleRigidbody$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$CapsuleRigidbody$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.CapsuleCollider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $CapsuleCollider$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CapsuleCollider$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.CapsuleCollider */
				void set_$CapsuleCollider$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$CapsuleCollider$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId */
				template <typename T = int> T get_StartJoint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_StartJoint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_StartJoint(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_StartJoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.Input.HandJointId */
				template <typename T = int> T get_EndJoint() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EndJoint", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_EndJoint(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EndJoint", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.Rigidbody */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CapsuleRigidbody() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CapsuleRigidbody", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CapsuleRigidbody(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CapsuleRigidbody", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.CapsuleCollider */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_CapsuleCollider() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CapsuleCollider", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_CapsuleCollider(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CapsuleCollider", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				
			};
		}
	}
}
