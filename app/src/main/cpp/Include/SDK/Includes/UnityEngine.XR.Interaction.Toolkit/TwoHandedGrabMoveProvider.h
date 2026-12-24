#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class TwoHandedGrabMoveProvider : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "TwoHandedGrabMoveProvider", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.GrabMoveProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LeftGrabMoveProvider() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LeftGrabMoveProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.GrabMoveProvider */
					void set_m_LeftGrabMoveProvider(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LeftGrabMoveProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.GrabMoveProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RightGrabMoveProvider() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RightGrabMoveProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.GrabMoveProvider */
					void set_m_RightGrabMoveProvider(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RightGrabMoveProvider");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_OverrideSharedSettingsOnInit() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OverrideSharedSettingsOnInit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_OverrideSharedSettingsOnInit(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_OverrideSharedSettingsOnInit");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_MoveFactor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MoveFactor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_MoveFactor(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MoveFactor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_RequireTwoHandsForTranslation() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RequireTwoHandsForTranslation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_RequireTwoHandsForTranslation(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_RequireTwoHandsForTranslation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_EnableRotation() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableRotation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_EnableRotation(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableRotation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_EnableScaling() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EnableScaling");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_EnableScaling(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_EnableScaling");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_MinimumScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MinimumScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_MinimumScale(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MinimumScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_MaximumScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MaximumScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_MaximumScale(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_MaximumScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_IsMoving() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsMoving");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_IsMoving(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsMoving");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_PreviousMidpointBetweenControllers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PreviousMidpointBetweenControllers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_PreviousMidpointBetweenControllers(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_PreviousMidpointBetweenControllers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_InitialOriginYaw() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InitialOriginYaw");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_InitialOriginYaw(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_InitialOriginYaw");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_InitialLeftToRightDirection() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InitialLeftToRightDirection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_InitialLeftToRightDirection(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_InitialLeftToRightDirection");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_InitialLeftToRightOrthogonal() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InitialLeftToRightOrthogonal");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_InitialLeftToRightOrthogonal(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_InitialLeftToRightOrthogonal");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_InitialOriginScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InitialOriginScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_InitialOriginScale(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_InitialOriginScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_InitialDistanceBetweenHands() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_InitialDistanceBetweenHands");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_InitialDistanceBetweenHands(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_InitialDistanceBetweenHands");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.GrabMoveProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_leftGrabMoveProvider() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_leftGrabMoveProvider", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_leftGrabMoveProvider(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_leftGrabMoveProvider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.GrabMoveProvider */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_rightGrabMoveProvider() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_rightGrabMoveProvider", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_rightGrabMoveProvider(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_rightGrabMoveProvider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_overrideSharedSettingsOnInit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_overrideSharedSettingsOnInit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_overrideSharedSettingsOnInit(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_overrideSharedSettingsOnInit", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_moveFactor() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_moveFactor", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_moveFactor(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_moveFactor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_requireTwoHandsForTranslation() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_requireTwoHandsForTranslation", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_requireTwoHandsForTranslation(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_requireTwoHandsForTranslation", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_enableRotation() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableRotation", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_enableRotation(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableRotation", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_enableScaling() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_enableScaling", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_enableScaling(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_enableScaling", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_minimumScale() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_minimumScale", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_minimumScale(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_minimumScale", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_maximumScale() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_maximumScale", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_maximumScale(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_maximumScale", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnEnable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDisable() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T ComputeDesiredMove(BNM::IL2CPP::Il2CppObject** attemptingMove) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ComputeDesiredMove", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](attemptingMove);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnBeginLocomotion(BNM::IL2CPP::Il2CppObject* otherSystem) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBeginLocomotion", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](otherSystem);
					}
					
				};
			}
		}
	}
}
