#pragma once
#include <BNMIncludes.hpp>

namespace Technie {
	namespace PhysicsCreator {
		namespace Skinned {
			class BoneData : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Technie.PhysicsCreator.Skinned", "BoneData", BNM::Image("TechniePhysicsCreator.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T targetBoneName() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetBoneName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_targetBoneName(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("targetBoneName");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T addRigidbody() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("addRigidbody");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_addRigidbody(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("addRigidbody");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T mass() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("mass");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_mass(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("mass");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T linearDrag() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("linearDrag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_linearDrag(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("linearDrag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T angularDrag() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("angularDrag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_angularDrag(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("angularDrag");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T isKinematic() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isKinematic");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_isKinematic(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isKinematic");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T addJoint() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("addJoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_addJoint(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("addJoint");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Technie.PhysicsCreator.Skinned.BoneJointType */
				template <typename T = int> T jointType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("jointType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Technie.PhysicsCreator.Skinned.BoneJointType */
				void set_jointType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("jointType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T primaryAxis() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("primaryAxis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_primaryAxis(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("primaryAxis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T secondaryAxis() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("secondaryAxis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Vector3 */
				void set_secondaryAxis(BNM::Structures::Unity::Vector3 value) {
					static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("secondaryAxis");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T primaryLowerAngularLimit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("primaryLowerAngularLimit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_primaryLowerAngularLimit(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("primaryLowerAngularLimit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T primaryUpperAngularLimit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("primaryUpperAngularLimit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_primaryUpperAngularLimit(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("primaryUpperAngularLimit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T secondaryAngularLimit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("secondaryAngularLimit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_secondaryAngularLimit(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("secondaryAngularLimit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T tertiaryAngularLimit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("tertiaryAngularLimit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_tertiaryAngularLimit(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("tertiaryAngularLimit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T translationLimit() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("translationLimit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_translationLimit(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("translationLimit");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T linearDamping() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("linearDamping");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_linearDamping(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("linearDamping");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T angularDamping() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("angularDamping");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_angularDamping(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("angularDamping");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Vector3 */
				template <typename T = BNM::Structures::Unity::Vector3> T GetThirdAxis() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetThirdAxis", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
