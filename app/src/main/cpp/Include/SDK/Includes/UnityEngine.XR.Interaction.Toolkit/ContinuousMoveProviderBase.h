#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class ContinuousMoveProviderBase : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "ContinuousMoveProviderBase", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_MoveSpeed() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MoveSpeed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_MoveSpeed(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MoveSpeed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_EnableStrafe() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableStrafe");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_EnableStrafe(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableStrafe");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_EnableFly() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableFly");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_EnableFly(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableFly");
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
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ContinuousMoveProviderBase/GravityApplicationMode */
					template <typename T = int> T m_GravityApplicationMode() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GravityApplicationMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.ContinuousMoveProviderBase/GravityApplicationMode */
					void set_m_GravityApplicationMode(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_GravityApplicationMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ForwardSource() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ForwardSource");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set_m_ForwardSource(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ForwardSource");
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
					template <typename T = BNM::Structures::Unity::Vector3> T m_VerticalVelocity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VerticalVelocity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_VerticalVelocity(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_VerticalVelocity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_moveSpeed() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_moveSpeed", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_moveSpeed(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_moveSpeed", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_enableStrafe() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableStrafe", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_enableStrafe(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableStrafe", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_enableFly() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableFly", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_enableFly(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableFly", 1);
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
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.ContinuousMoveProviderBase/GravityApplicationMode */
					template <typename T = int> T get_gravityApplicationMode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gravityApplicationMode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_gravityApplicationMode(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gravityApplicationMode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_forwardSource() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_forwardSource", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_forwardSource(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_forwardSource", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Vector2 */
					template <typename T = BNM::Structures::Unity::Vector2> T ReadInput() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadInput", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T ComputeDesiredMove(BNM::Structures::Unity::Vector2 input) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeDesiredMove", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](input);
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
