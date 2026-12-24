#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRGrabInteractable : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRGrabInteractable", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_DefaultTighteningAmount() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultTighteningAmount");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_DefaultTighteningAmount(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_DefaultTighteningAmount");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_DefaultSmoothingAmount() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultSmoothingAmount");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_DefaultSmoothingAmount(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_DefaultSmoothingAmount");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_LinearVelocityDamping() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_LinearVelocityDamping");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_LinearVelocityDamping(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_LinearVelocityDamping");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_LinearVelocityScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_LinearVelocityScale");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_LinearVelocityScale(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_LinearVelocityScale");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_AngularVelocityDamping() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_AngularVelocityDamping");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_AngularVelocityDamping(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_AngularVelocityDamping");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_AngularVelocityScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_AngularVelocityScale");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_AngularVelocityScale(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_AngularVelocityScale");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> static T k_ThrowSmoothingFrameCount() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ThrowSmoothingFrameCount");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					static void set_k_ThrowSmoothingFrameCount(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_ThrowSmoothingFrameCount");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_DefaultAttachEaseInTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultAttachEaseInTime");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_DefaultAttachEaseInTime(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_DefaultAttachEaseInTime");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_DefaultThrowSmoothingDuration() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultThrowSmoothingDuration");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_DefaultThrowSmoothingDuration(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_DefaultThrowSmoothingDuration");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_DefaultThrowLinearVelocityScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultThrowLinearVelocityScale");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_DefaultThrowLinearVelocityScale(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_DefaultThrowLinearVelocityScale");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_DefaultThrowAngularVelocityScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DefaultThrowAngularVelocityScale");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_DefaultThrowAngularVelocityScale(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_DefaultThrowAngularVelocityScale");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> static T k_DeltaTimeThreshold() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_DeltaTimeThreshold");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					static void set_k_DeltaTimeThreshold(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("k_DeltaTimeThreshold");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AttachTransform() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AttachTransform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set_m_AttachTransform(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AttachTransform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SecondaryAttachTransform() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SecondaryAttachTransform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set_m_SecondaryAttachTransform(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SecondaryAttachTransform");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_UseDynamicAttach() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UseDynamicAttach");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_UseDynamicAttach(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UseDynamicAttach");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_MatchAttachPosition() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MatchAttachPosition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_MatchAttachPosition(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_MatchAttachPosition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_MatchAttachRotation() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MatchAttachRotation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_MatchAttachRotation(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_MatchAttachRotation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_SnapToColliderVolume() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SnapToColliderVolume");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_SnapToColliderVolume(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SnapToColliderVolume");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_ReinitializeDynamicAttachEverySingleGrab() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ReinitializeDynamicAttachEverySingleGrab");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_ReinitializeDynamicAttachEverySingleGrab(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ReinitializeDynamicAttachEverySingleGrab");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_AttachEaseInTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AttachEaseInTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_AttachEaseInTime(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_AttachEaseInTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable/MovementType */
					template <typename T = int> T m_MovementType() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MovementType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable/MovementType */
					void set_m_MovementType(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_MovementType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_VelocityDamping() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VelocityDamping");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_VelocityDamping(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_VelocityDamping");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_VelocityScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_VelocityScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_VelocityScale(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_VelocityScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_AngularVelocityDamping() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AngularVelocityDamping");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_AngularVelocityDamping(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_AngularVelocityDamping");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_AngularVelocityScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AngularVelocityScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_AngularVelocityScale(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_AngularVelocityScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_TrackPosition() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackPosition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_TrackPosition(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_TrackPosition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_SmoothPosition() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SmoothPosition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_SmoothPosition(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SmoothPosition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_SmoothPositionAmount() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SmoothPositionAmount");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_SmoothPositionAmount(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SmoothPositionAmount");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_TightenPosition() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TightenPosition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_TightenPosition(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TightenPosition");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_TrackRotation() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackRotation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_TrackRotation(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_TrackRotation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_SmoothRotation() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SmoothRotation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_SmoothRotation(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SmoothRotation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_SmoothRotationAmount() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SmoothRotationAmount");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_SmoothRotationAmount(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SmoothRotationAmount");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_TightenRotation() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TightenRotation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_TightenRotation(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TightenRotation");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_TrackScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TrackScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_TrackScale(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_TrackScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_SmoothScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SmoothScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_SmoothScale(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_SmoothScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_SmoothScaleAmount() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SmoothScaleAmount");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_SmoothScaleAmount(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_SmoothScaleAmount");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_TightenScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TightenScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_TightenScale(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_TightenScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_ThrowOnDetach() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ThrowOnDetach");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_ThrowOnDetach(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ThrowOnDetach");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_ThrowSmoothingDuration() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ThrowSmoothingDuration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_ThrowSmoothingDuration(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ThrowSmoothingDuration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.AnimationCurve */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ThrowSmoothingCurve() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ThrowSmoothingCurve");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.AnimationCurve */
					void set_m_ThrowSmoothingCurve(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ThrowSmoothingCurve");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_ThrowVelocityScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ThrowVelocityScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_ThrowVelocityScale(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ThrowVelocityScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_ThrowAngularVelocityScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ThrowAngularVelocityScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_ThrowAngularVelocityScale(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ThrowAngularVelocityScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_ForceGravityOnDetach() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ForceGravityOnDetach");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_ForceGravityOnDetach(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ForceGravityOnDetach");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_RetainTransformParent() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RetainTransformParent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_RetainTransformParent(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_RetainTransformParent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRGrabInteractable/AttachPointCompatibilityMode */
					template <typename T = int> T m_AttachPointCompatibilityMode() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AttachPointCompatibilityMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRGrabInteractable/AttachPointCompatibilityMode */
					void set_m_AttachPointCompatibilityMode(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_AttachPointCompatibilityMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.Transformers.XRBaseGrabTransformer> */
					template <typename T = void* /*GENERICTYPE*/> T m_StartingSingleGrabTransformers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartingSingleGrabTransformers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.Transformers.XRBaseGrabTransformer> */
					void set_m_StartingSingleGrabTransformers(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_StartingSingleGrabTransformers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.Transformers.XRBaseGrabTransformer> */
					template <typename T = void* /*GENERICTYPE*/> T m_StartingMultipleGrabTransformers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StartingMultipleGrabTransformers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.Transformers.XRBaseGrabTransformer> */
					void set_m_StartingMultipleGrabTransformers(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_StartingMultipleGrabTransformers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AddDefaultGrabTransformers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AddDefaultGrabTransformers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AddDefaultGrabTransformers(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AddDefaultGrabTransformers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.SmallRegistrationList`1<UnityEngine.XR.Interaction.Toolkit.Transformers.IXRGrabTransformer> */
					template <typename T = void* /*GENERICTYPE*/> T m_SingleGrabTransformers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SingleGrabTransformers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.SmallRegistrationList`1<UnityEngine.XR.Interaction.Toolkit.Transformers.IXRGrabTransformer> */
					void set_m_SingleGrabTransformers(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SingleGrabTransformers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.SmallRegistrationList`1<UnityEngine.XR.Interaction.Toolkit.Transformers.IXRGrabTransformer> */
					template <typename T = void* /*GENERICTYPE*/> T m_MultipleGrabTransformers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MultipleGrabTransformers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.SmallRegistrationList`1<UnityEngine.XR.Interaction.Toolkit.Transformers.IXRGrabTransformer> */
					void set_m_MultipleGrabTransformers(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_MultipleGrabTransformers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.Transformers.IXRGrabTransformer> */
					template <typename T = void* /*GENERICTYPE*/> T m_GrabTransformersAddedWhenGrabbed() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GrabTransformersAddedWhenGrabbed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.Transformers.IXRGrabTransformer> */
					void set_m_GrabTransformersAddedWhenGrabbed(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GrabTransformersAddedWhenGrabbed");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_GrabCountChanged() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GrabCountChanged");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_GrabCountChanged(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_GrabCountChanged");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.ValueTuple`2<System.Int32,System.Int32> */
					template <typename T = void* /*GENERICTYPE*/> T m_GrabCountBeforeAndAfterChange() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_GrabCountBeforeAndAfterChange");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.ValueTuple`2<System.Int32,System.Int32> */
					void set_m_GrabCountBeforeAndAfterChange(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_GrabCountBeforeAndAfterChange");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_IsProcessingGrabTransformers() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsProcessingGrabTransformers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_IsProcessingGrabTransformers(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsProcessingGrabTransformers");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_DropTransformersCount() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DropTransformersCount");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_DropTransformersCount(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_DropTransformersCount");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.Transformers.DropEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> static T s_DropEventArgs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DropEventArgs");
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.Transformers.DropEventArgs> */
					static void set_s_DropEventArgs(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_DropEventArgs");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TargetPose() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TargetPose");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Pose */
					void set_m_TargetPose(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TargetPose");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_TargetLocalScale() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TargetLocalScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_TargetLocalScale(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_TargetLocalScale");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_IsTargetPoseDirty() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsTargetPoseDirty");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_IsTargetPoseDirty(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsTargetPoseDirty");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_IsTargetLocalScaleDirty() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsTargetLocalScaleDirty");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_IsTargetLocalScaleDirty(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsTargetLocalScaleDirty");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_CurrentAttachEaseTime() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentAttachEaseTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_CurrentAttachEaseTime(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_CurrentAttachEaseTime");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable/MovementType */
					template <typename T = int> T m_CurrentMovementType() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentMovementType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable/MovementType */
					void set_m_CurrentMovementType(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_CurrentMovementType");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_DetachInLateUpdate() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DetachInLateUpdate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_DetachInLateUpdate(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DetachInLateUpdate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_DetachLinearVelocity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DetachLinearVelocity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_DetachLinearVelocity(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_DetachLinearVelocity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T m_DetachAngularVelocity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DetachAngularVelocity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3 */
					void set_m_DetachAngularVelocity(BNM::Structures::Unity::Vector3 value) {
						static BNM::Field<BNM::Structures::Unity::Vector3> __bnm__field__ = StaticClass().GetField("m_DetachAngularVelocity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T m_ThrowSmoothingCurrentFrame() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ThrowSmoothingCurrentFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set_m_ThrowSmoothingCurrentFrame(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_ThrowSmoothingCurrentFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ThrowSmoothingFrameTimes() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ThrowSmoothingFrameTimes");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single[] */
					void set_m_ThrowSmoothingFrameTimes(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ThrowSmoothingFrameTimes");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ThrowSmoothingLinearVelocityFrames() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ThrowSmoothingLinearVelocityFrames");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3[] */
					void set_m_ThrowSmoothingLinearVelocityFrames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ThrowSmoothingLinearVelocityFrames");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Vector3[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ThrowSmoothingAngularVelocityFrames() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ThrowSmoothingAngularVelocityFrames");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Vector3[] */
					void set_m_ThrowSmoothingAngularVelocityFrames(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ThrowSmoothingAngularVelocityFrames");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_ThrowSmoothingFirstUpdate() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ThrowSmoothingFirstUpdate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_ThrowSmoothingFirstUpdate(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ThrowSmoothingFirstUpdate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_LastThrowReferencePose() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastThrowReferencePose");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Pose */
					void set_m_LastThrowReferencePose(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_LastThrowReferencePose");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRAimAssist */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_ThrowAssist() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ThrowAssist");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.IXRAimAssist */
					void set_m_ThrowAssist(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_ThrowAssist");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Rigidbody */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Rigidbody() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Rigidbody");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Rigidbody */
					void set_m_Rigidbody(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Rigidbody");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_WasKinematic() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WasKinematic");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_WasKinematic(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_WasKinematic");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_UsedGravity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UsedGravity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_UsedGravity(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_UsedGravity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_OldLinearDamping() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OldLinearDamping");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_OldLinearDamping(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_OldLinearDamping");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_OldAngularDamping() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OldAngularDamping");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_OldAngularDamping(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_OldAngularDamping");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_IgnoringCharacterCollision() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IgnoringCharacterCollision");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_IgnoringCharacterCollision(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IgnoringCharacterCollision");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_StopIgnoringCollisionInLateUpdate() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_StopIgnoringCollisionInLateUpdate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_StopIgnoringCollisionInLateUpdate(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_StopIgnoringCollisionInLateUpdate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.CharacterController */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SelectingCharacterController() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectingCharacterController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.CharacterController */
					void set_m_SelectingCharacterController(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SelectingCharacterController");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor> */
					template <typename T = void* /*GENERICTYPE*/> T m_SelectingCharacterInteractors() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectingCharacterInteractors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor> */
					void set_m_SelectingCharacterInteractors(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_SelectingCharacterInteractors");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
					template <typename T = void* /*GENERICTYPE*/> T m_RigidbodyColliders() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RigidbodyColliders");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Collider> */
					void set_m_RigidbodyColliders(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_RigidbodyColliders");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.Collider> */
					template <typename T = void* /*GENERICTYPE*/> T m_CollidersThatAllowedCharacterCollision() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CollidersThatAllowedCharacterCollision");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.HashSet`1<UnityEngine.Collider> */
					void set_m_CollidersThatAllowedCharacterCollision(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_CollidersThatAllowedCharacterCollision");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_OriginalSceneParent() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_OriginalSceneParent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Transform */
					void set_m_OriginalSceneParent(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_OriginalSceneParent");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.TeleportationMonitor */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TeleportationMonitor() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TeleportationMonitor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.TeleportationMonitor */
					void set_m_TeleportationMonitor(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TeleportationMonitor");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor,UnityEngine.Transform> */
					template <typename T = void* /*GENERICTYPE*/> T m_DynamicAttachTransforms() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DynamicAttachTransforms");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.Dictionary`2<UnityEngine.XR.Interaction.Toolkit.IXRSelectInteractor,UnityEngine.Transform> */
					void set_m_DynamicAttachTransforms(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DynamicAttachTransforms");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.Transform> */
					template <typename T = void* /*GENERICTYPE*/> static T s_DynamicAttachTransformPool() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_DynamicAttachTransformPool");
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.Transform> */
					static void set_s_DynamicAttachTransformPool(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_DynamicAttachTransformPool");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Unity.Profiling.ProfilerMarker */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_ProcessGrabTransformersMarker() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ProcessGrabTransformersMarker");
						return __bnm__field__();
					}
					/* @param value Orig Type: Unity.Profiling.ProfilerMarker */
					static void set_s_ProcessGrabTransformersMarker(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_ProcessGrabTransformersMarker");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_attachTransform() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_attachTransform", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_attachTransform(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_attachTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_secondaryAttachTransform() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_secondaryAttachTransform", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_secondaryAttachTransform(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_secondaryAttachTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_useDynamicAttach() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_useDynamicAttach", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_useDynamicAttach(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_useDynamicAttach", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_matchAttachPosition() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_matchAttachPosition", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_matchAttachPosition(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_matchAttachPosition", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_matchAttachRotation() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_matchAttachRotation", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_matchAttachRotation(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_matchAttachRotation", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_snapToColliderVolume() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_snapToColliderVolume", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_snapToColliderVolume(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_snapToColliderVolume", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_reinitializeDynamicAttachEverySingleGrab() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_reinitializeDynamicAttachEverySingleGrab", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_reinitializeDynamicAttachEverySingleGrab(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_reinitializeDynamicAttachEverySingleGrab", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_attachEaseInTime() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_attachEaseInTime", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_attachEaseInTime(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_attachEaseInTime", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable/MovementType */
					template <typename T = int> T get_movementType() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_movementType", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_movementType(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_movementType", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_velocityDamping() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_velocityDamping", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_velocityDamping(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_velocityDamping", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_velocityScale() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_velocityScale", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_velocityScale(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_velocityScale", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_angularVelocityDamping() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_angularVelocityDamping", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_angularVelocityDamping(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_angularVelocityDamping", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_angularVelocityScale() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_angularVelocityScale", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_angularVelocityScale(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_angularVelocityScale", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_trackPosition() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackPosition", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_trackPosition(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackPosition", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_smoothPosition() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_smoothPosition", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_smoothPosition(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_smoothPosition", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_smoothPositionAmount() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_smoothPositionAmount", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_smoothPositionAmount(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_smoothPositionAmount", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_tightenPosition() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tightenPosition", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_tightenPosition(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tightenPosition", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_trackRotation() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackRotation", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_trackRotation(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackRotation", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_smoothRotation() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_smoothRotation", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_smoothRotation(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_smoothRotation", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_smoothRotationAmount() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_smoothRotationAmount", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_smoothRotationAmount(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_smoothRotationAmount", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_tightenRotation() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tightenRotation", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_tightenRotation(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tightenRotation", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_trackScale() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_trackScale", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_trackScale(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_trackScale", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_smoothScale() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_smoothScale", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_smoothScale(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_smoothScale", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_smoothScaleAmount() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_smoothScaleAmount", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_smoothScaleAmount(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_smoothScaleAmount", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_tightenScale() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_tightenScale", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_tightenScale(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_tightenScale", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_throwOnDetach() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_throwOnDetach", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_throwOnDetach(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_throwOnDetach", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_throwSmoothingDuration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_throwSmoothingDuration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_throwSmoothingDuration(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_throwSmoothingDuration", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.AnimationCurve */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_throwSmoothingCurve() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_throwSmoothingCurve", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_throwSmoothingCurve(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_throwSmoothingCurve", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_throwVelocityScale() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_throwVelocityScale", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_throwVelocityScale(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_throwVelocityScale", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_throwAngularVelocityScale() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_throwAngularVelocityScale", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_throwAngularVelocityScale(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_throwAngularVelocityScale", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_forceGravityOnDetach() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_forceGravityOnDetach", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_forceGravityOnDetach(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_forceGravityOnDetach", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_retainTransformParent() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_retainTransformParent", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_retainTransformParent(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_retainTransformParent", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRGrabInteractable/AttachPointCompatibilityMode */
					template <typename T = int> T get_attachPointCompatibilityMode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_attachPointCompatibilityMode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_attachPointCompatibilityMode(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_attachPointCompatibilityMode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.Transformers.XRBaseGrabTransformer> */
					template <typename T = void* /*GENERICTYPE*/> T get_startingSingleGrabTransformers() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_startingSingleGrabTransformers", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_startingSingleGrabTransformers(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_startingSingleGrabTransformers", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.Transformers.XRBaseGrabTransformer> */
					template <typename T = void* /*GENERICTYPE*/> T get_startingMultipleGrabTransformers() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_startingMultipleGrabTransformers", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_startingMultipleGrabTransformers(void* /*GENERICTYPE*/ $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_startingMultipleGrabTransformers", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_addDefaultGrabTransformers() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_addDefaultGrabTransformers", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_addDefaultGrabTransformers(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_addDefaultGrabTransformers", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_singleGrabTransformersCount() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_singleGrabTransformersCount", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_multipleGrabTransformersCount() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_multipleGrabTransformersCount", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isTransformDirty() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isTransformDirty", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_isTransformDirty(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_isTransformDirty", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnDestroy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessInteractable(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInteractable", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetAttachTransform(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetAttachTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddSingleGrabTransformer(BNM::IL2CPP::Il2CppObject* transformer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddSingleGrabTransformer", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformer);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddMultipleGrabTransformer(BNM::IL2CPP::Il2CppObject* transformer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddMultipleGrabTransformer", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformer);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T RemoveSingleGrabTransformer(BNM::IL2CPP::Il2CppObject* transformer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveSingleGrabTransformer", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformer);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T RemoveMultipleGrabTransformer(BNM::IL2CPP::Il2CppObject* transformer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveMultipleGrabTransformer", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformer);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearSingleGrabTransformers() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearSingleGrabTransformers", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearMultipleGrabTransformers() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearMultipleGrabTransformers", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetSingleGrabTransformers(void* /*GENERICTYPE*/ results) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSingleGrabTransformers", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetMultipleGrabTransformers(void* /*GENERICTYPE*/ results) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMultipleGrabTransformers", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.IXRGrabTransformer */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetSingleGrabTransformerAt(int index) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSingleGrabTransformerAt", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.IXRGrabTransformer */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetMultipleGrabTransformerAt(int index) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetMultipleGrabTransformerAt", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T MoveSingleGrabTransformerTo(BNM::IL2CPP::Il2CppObject* transformer, int newIndex) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveSingleGrabTransformerTo", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformer, newIndex);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T MoveMultipleGrabTransformerTo(BNM::IL2CPP::Il2CppObject* transformer, int newIndex) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveMultipleGrabTransformerTo", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformer, newIndex);
					}
					/* @brief Orig Type: UnityEngine.Pose */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetTargetPose() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTargetPose", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetTargetPose(BNM::IL2CPP::Il2CppObject* pose) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTargetPose", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pose);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetTargetLocalScale() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetTargetLocalScale", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetTargetLocalScale(BNM::Structures::Unity::Vector3 localScale) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetTargetLocalScale", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](localScale);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InitializeTargetPoseAndScale(BNM::IL2CPP::Il2CppObject* thisTransform) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeTargetPoseAndScale", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](thisTransform);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddGrabTransformer(BNM::IL2CPP::Il2CppObject* transformer, void* /*GENERICTYPE*/ grabTransformers) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddGrabTransformer", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformer, grabTransformers);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T RemoveGrabTransformer(BNM::IL2CPP::Il2CppObject* transformer, void* /*GENERICTYPE*/ grabTransformers) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveGrabTransformer", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformer, grabTransformers);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ClearGrabTransformers(void* /*GENERICTYPE*/ grabTransformers) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearGrabTransformers", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](grabTransformers);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T GetGrabTransformers(void* /*GENERICTYPE*/ grabTransformers, void* /*GENERICTYPE*/ results) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetGrabTransformers", 2);
						return __bnm__method__(grabTransformers, results);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T MoveGrabTransformerTo(BNM::IL2CPP::Il2CppObject* transformer, int newIndex, void* /*GENERICTYPE*/ grabTransformers) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveGrabTransformerTo", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformer, newIndex, grabTransformers);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T FlushRegistration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FlushRegistration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InvokeGrabTransformersOnGrab() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeGrabTransformersOnGrab", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InvokeGrabTransformersOnDrop(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeGrabTransformersOnDrop", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InvokeGrabTransformersProcess(int updatePhase, BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject* localScale) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeGrabTransformersProcess", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase, targetPose, localScale);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanProcessAnySingleGrabTransformer() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanProcessAnySingleGrabTransformer", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnAddedGrabTransformer(BNM::IL2CPP::Il2CppObject* transformer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAddedGrabTransformer", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformer);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnRemovedGrabTransformer(BNM::IL2CPP::Il2CppObject* transformer) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRemovedGrabTransformer", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](transformer);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddDefaultGrabTransformers() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDefaultGrabTransformers", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddDefaultSingleGrabTransformer() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDefaultSingleGrabTransformer", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AddDefaultMultipleGrabTransformer() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddDefaultMultipleGrabTransformer", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Transformers.IXRGrabTransformer */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T GetOrAddDefaultGrabTransformer() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrAddDefaultGrabTransformer", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: T */
					template <typename T = void*> T GetOrAddComponent() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetOrAddComponent", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateTarget(int updatePhase, float deltaTime) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateTarget", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase, deltaTime);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T StepSmoothing(BNM::IL2CPP::Il2CppObject* rawTargetPose, BNM::IL2CPP::Il2CppObject* rawTargetLocalScale, float deltaTime) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StepSmoothing", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rawTargetPose, rawTargetLocalScale, deltaTime);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T EaseAttachBurst(BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject* targetLocalScale, BNM::IL2CPP::Il2CppObject* rawTargetPose, BNM::IL2CPP::Il2CppObject* rawTargetLocalScale, float deltaTime, float attachEaseInTime, BNM::IL2CPP::Il2CppObject* currentAttachEaseTime) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EaseAttachBurst", 7);
						return __bnm__method__(targetPose, targetLocalScale, rawTargetPose, rawTargetLocalScale, deltaTime, attachEaseInTime, currentAttachEaseTime);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T StepSmoothingBurst(BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject* targetLocalScale, BNM::IL2CPP::Il2CppObject* rawTargetPose, BNM::IL2CPP::Il2CppObject* rawTargetLocalScale, float deltaTime, bool smoothPos, float smoothPosAmount, float tightenPos, bool smoothRot, float smoothRotAmount, float tightenRot, bool smoothScale, float smoothScaleAmount, float tightenScale) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StepSmoothingBurst", 14);
						return __bnm__method__(targetPose, targetLocalScale, rawTargetPose, rawTargetLocalScale, deltaTime, smoothPos, smoothPosAmount, tightenPos, smoothRot, smoothRotAmount, tightenRot, smoothScale, smoothScaleAmount, tightenScale);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PerformInstantaneousUpdate(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformInstantaneousUpdate", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PerformKinematicUpdate(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformKinematicUpdate", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PerformVelocityTrackingUpdate(int updatePhase, float deltaTime) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PerformVelocityTrackingUpdate", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase, deltaTime);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ApplyTargetScale() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ApplyTargetScale", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UpdateCurrentMovementType() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateCurrentMovementType", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectEntering(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectExiting(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnSelectExited(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSelectExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateDynamicAttachTransform(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateDynamicAttachTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InitializeDynamicAttachPoseInternal(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* dynamicAttachTransform) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeDynamicAttachPoseInternal", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, dynamicAttachTransform);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InitializeDynamicAttachPoseWithStatic(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* dynamicAttachTransform) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeDynamicAttachPoseWithStatic", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, dynamicAttachTransform);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ReleaseDynamicAttachTransform(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReleaseDynamicAttachTransform", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ShouldMatchAttachPosition(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldMatchAttachPosition", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ShouldMatchAttachRotation(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldMatchAttachRotation", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T ShouldSnapToColliderVolume(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldSnapToColliderVolume", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T InitializeDynamicAttachPose(BNM::IL2CPP::Il2CppObject* interactor, BNM::IL2CPP::Il2CppObject* dynamicAttachTransform) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeDynamicAttachPose", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor, dynamicAttachTransform);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Grab() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Grab", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Drop() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Drop", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Detach() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Detach", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetupRigidbodyGrab(BNM::IL2CPP::Il2CppObject* rigidbody) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupRigidbodyGrab", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rigidbody);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SetupRigidbodyDrop(BNM::IL2CPP::Il2CppObject* rigidbody) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetupRigidbodyDrop", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](rigidbody);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ResetThrowSmoothing() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResetThrowSmoothing", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T EndThrowSmoothing() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndThrowSmoothing", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T StepThrowSmoothing(BNM::IL2CPP::Il2CppObject* targetPose, float deltaTime) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StepThrowSmoothing", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPose, deltaTime);
					}
					/* @brief Orig Type: UnityEngine.Vector3 */
					template <typename T = BNM::Structures::Unity::Vector3> T GetSmoothedVelocityValue(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* velocityFrames) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSmoothedVelocityValue", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](velocityFrames);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SubscribeTeleportationProvider(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeTeleportationProvider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T UnsubscribeTeleportationProvider(BNM::IL2CPP::Il2CppObject* interactor) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnsubscribeTeleportationProvider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](interactor);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnTeleported(BNM::IL2CPP::Il2CppObject* offset) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnTeleported", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](offset);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T StartIgnoringCharacterCollision(BNM::IL2CPP::Il2CppObject* characterCollider) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartIgnoringCharacterCollision", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](characterCollider);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T IsOutsideCharacterCollider(BNM::IL2CPP::Il2CppObject* characterCollider) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsOutsideCharacterCollider", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](characterCollider);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T StopIgnoringCharacterCollision(BNM::IL2CPP::Il2CppObject* characterCollider) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StopIgnoringCharacterCollision", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](characterCollider);
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T OnCreatePooledItem() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCreatePooledItem", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T OnGetPooledItem(BNM::IL2CPP::Il2CppObject* item) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnGetPooledItem", 1);
						return __bnm__method__(item);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T OnReleasePooledItem(BNM::IL2CPP::Il2CppObject* item) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnReleasePooledItem", 1);
						return __bnm__method__(item);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T OnDestroyPooledItem(BNM::IL2CPP::Il2CppObject* item) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroyPooledItem", 1);
						return __bnm__method__(item);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_gravityOnDetach() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_gravityOnDetach", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_gravityOnDetach(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_gravityOnDetach", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T EaseAttachBurst$BurstManaged(BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject* targetLocalScale, BNM::IL2CPP::Il2CppObject* rawTargetPose, BNM::IL2CPP::Il2CppObject* rawTargetLocalScale, float deltaTime, float attachEaseInTime, BNM::IL2CPP::Il2CppObject* currentAttachEaseTime) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EaseAttachBurst$BurstManaged", 7);
						return __bnm__method__(targetPose, targetLocalScale, rawTargetPose, rawTargetLocalScale, deltaTime, attachEaseInTime, currentAttachEaseTime);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T StepSmoothingBurst$BurstManaged(BNM::IL2CPP::Il2CppObject* targetPose, BNM::IL2CPP::Il2CppObject* targetLocalScale, BNM::IL2CPP::Il2CppObject* rawTargetPose, BNM::IL2CPP::Il2CppObject* rawTargetLocalScale, float deltaTime, bool smoothPos, float smoothPosAmount, float tightenPos, bool smoothRot, float smoothRotAmount, float tightenRot, bool smoothScale, float smoothScaleAmount, float tightenScale) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StepSmoothingBurst$BurstManaged", 14);
						return __bnm__method__(targetPose, targetLocalScale, rawTargetPose, rawTargetLocalScale, deltaTime, smoothPos, smoothPosAmount, tightenPos, smoothRot, smoothRotAmount, tightenRot, smoothScale, smoothScaleAmount, tightenScale);
					}
					
				};
			}
		}
	}
}
