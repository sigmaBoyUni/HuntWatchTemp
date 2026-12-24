#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class ConstrainedMoveProvider : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "ConstrainedMoveProvider", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_EnableFreeXMovement() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableFreeXMovement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_EnableFreeXMovement(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableFreeXMovement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_EnableFreeYMovement() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableFreeYMovement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_EnableFreeYMovement(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableFreeYMovement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_EnableFreeZMovement() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableFreeZMovement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_EnableFreeZMovement(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableFreeZMovement");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_UseGravity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UseGravity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_UseGravity(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UseGravity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ConstrainedMoveProvider/GravityApplicationMode */
					template <typename T = int> T m_GravityApplicationMode() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GravityApplicationMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.ConstrainedMoveProvider/GravityApplicationMode */
					void set_m_GravityApplicationMode(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_GravityApplicationMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.CharacterController */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_CharacterController() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CharacterController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.CharacterController */
					void set_m_CharacterController(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_CharacterController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AttemptedGetCharacterController() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AttemptedGetCharacterController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AttemptedGetCharacterController(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AttemptedGetCharacterController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_IsMovingXROrigin() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsMovingXROrigin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_IsMovingXROrigin(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsMovingXROrigin");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_GravityDrivenVelocity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GravityDrivenVelocity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_GravityDrivenVelocity(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_GravityDrivenVelocity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_enableFreeXMovement() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableFreeXMovement", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_enableFreeXMovement(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableFreeXMovement", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_enableFreeYMovement() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableFreeYMovement", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_enableFreeYMovement(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableFreeYMovement", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_enableFreeZMovement() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableFreeZMovement", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_enableFreeZMovement(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableFreeZMovement", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_useGravity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useGravity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_useGravity(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useGravity", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ConstrainedMoveProvider/GravityApplicationMode */
					template <typename T = int> T get_gravityMode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gravityMode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_gravityMode(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gravityMode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T ComputeDesiredMove(BNM::IL2CPP::Il2CppObject** attemptingMove) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeDesiredMove", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attemptingMove);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T MoveRig(BNM::Structures::Unity::Vector3 translationInWorldSpace) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveRig", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](translationInWorldSpace);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FindCharacterController() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindCharacterController", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
