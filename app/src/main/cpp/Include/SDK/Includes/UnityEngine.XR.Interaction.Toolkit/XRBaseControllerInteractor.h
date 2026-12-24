#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				class XRBaseControllerInteractor : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("UnityEngine.XR.Interaction.Toolkit", "XRBaseControllerInteractor", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseControllerInteractor/InputTriggerType */
					template <typename T = int> T m_SelectActionTrigger() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectActionTrigger");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseControllerInteractor/InputTriggerType */
					void set_m_SelectActionTrigger(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_SelectActionTrigger");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_HideControllerOnSelect() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HideControllerOnSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_HideControllerOnSelect(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_HideControllerOnSelect");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AllowHoveredActivate() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowHoveredActivate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AllowHoveredActivate(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowHoveredActivate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.TargetPriorityMode */
					template <typename T = int> T m_TargetPriorityMode() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TargetPriorityMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.TargetPriorityMode */
					void set_m_TargetPriorityMode(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_TargetPriorityMode");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PlayAudioClipOnSelectEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayAudioClipOnSelectEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PlayAudioClipOnSelectEntered(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PlayAudioClipOnSelectEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AudioClipForOnSelectEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AudioClipForOnSelectEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.AudioClip */
					void set_m_AudioClipForOnSelectEntered(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AudioClipForOnSelectEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PlayAudioClipOnSelectExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayAudioClipOnSelectExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PlayAudioClipOnSelectExited(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PlayAudioClipOnSelectExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AudioClipForOnSelectExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AudioClipForOnSelectExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.AudioClip */
					void set_m_AudioClipForOnSelectExited(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AudioClipForOnSelectExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PlayAudioClipOnSelectCanceled() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayAudioClipOnSelectCanceled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PlayAudioClipOnSelectCanceled(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PlayAudioClipOnSelectCanceled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AudioClipForOnSelectCanceled() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AudioClipForOnSelectCanceled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.AudioClip */
					void set_m_AudioClipForOnSelectCanceled(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AudioClipForOnSelectCanceled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PlayAudioClipOnHoverEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayAudioClipOnHoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PlayAudioClipOnHoverEntered(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PlayAudioClipOnHoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AudioClipForOnHoverEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AudioClipForOnHoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.AudioClip */
					void set_m_AudioClipForOnHoverEntered(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AudioClipForOnHoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PlayAudioClipOnHoverExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayAudioClipOnHoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PlayAudioClipOnHoverExited(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PlayAudioClipOnHoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AudioClipForOnHoverExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AudioClipForOnHoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.AudioClip */
					void set_m_AudioClipForOnHoverExited(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AudioClipForOnHoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PlayAudioClipOnHoverCanceled() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayAudioClipOnHoverCanceled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PlayAudioClipOnHoverCanceled(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PlayAudioClipOnHoverCanceled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AudioClipForOnHoverCanceled() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AudioClipForOnHoverCanceled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.AudioClip */
					void set_m_AudioClipForOnHoverCanceled(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AudioClipForOnHoverCanceled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AllowHoverAudioWhileSelecting() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowHoverAudioWhileSelecting");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AllowHoverAudioWhileSelecting(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowHoverAudioWhileSelecting");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PlayHapticsOnSelectEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayHapticsOnSelectEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PlayHapticsOnSelectEntered(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PlayHapticsOnSelectEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_HapticSelectEnterIntensity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HapticSelectEnterIntensity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_HapticSelectEnterIntensity(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_HapticSelectEnterIntensity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_HapticSelectEnterDuration() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HapticSelectEnterDuration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_HapticSelectEnterDuration(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_HapticSelectEnterDuration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PlayHapticsOnSelectExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayHapticsOnSelectExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PlayHapticsOnSelectExited(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PlayHapticsOnSelectExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_HapticSelectExitIntensity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HapticSelectExitIntensity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_HapticSelectExitIntensity(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_HapticSelectExitIntensity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_HapticSelectExitDuration() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HapticSelectExitDuration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_HapticSelectExitDuration(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_HapticSelectExitDuration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PlayHapticsOnSelectCanceled() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayHapticsOnSelectCanceled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PlayHapticsOnSelectCanceled(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PlayHapticsOnSelectCanceled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_HapticSelectCancelIntensity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HapticSelectCancelIntensity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_HapticSelectCancelIntensity(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_HapticSelectCancelIntensity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_HapticSelectCancelDuration() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HapticSelectCancelDuration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_HapticSelectCancelDuration(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_HapticSelectCancelDuration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PlayHapticsOnHoverEntered() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayHapticsOnHoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PlayHapticsOnHoverEntered(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PlayHapticsOnHoverEntered");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_HapticHoverEnterIntensity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HapticHoverEnterIntensity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_HapticHoverEnterIntensity(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_HapticHoverEnterIntensity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_HapticHoverEnterDuration() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HapticHoverEnterDuration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_HapticHoverEnterDuration(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_HapticHoverEnterDuration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PlayHapticsOnHoverExited() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayHapticsOnHoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PlayHapticsOnHoverExited(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PlayHapticsOnHoverExited");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_HapticHoverExitIntensity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HapticHoverExitIntensity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_HapticHoverExitIntensity(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_HapticHoverExitIntensity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_HapticHoverExitDuration() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HapticHoverExitDuration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_HapticHoverExitDuration(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_HapticHoverExitDuration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_PlayHapticsOnHoverCanceled() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayHapticsOnHoverCanceled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_PlayHapticsOnHoverCanceled(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_PlayHapticsOnHoverCanceled");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_HapticHoverCancelIntensity() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HapticHoverCancelIntensity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_HapticHoverCancelIntensity(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_HapticHoverCancelIntensity");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T m_HapticHoverCancelDuration() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HapticHoverCancelDuration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Single */
					void set_m_HapticHoverCancelDuration(float value) {
						static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_HapticHoverCancelDuration");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AllowHoverHapticsWhileSelecting() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowHoverHapticsWhileSelecting");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AllowHoverHapticsWhileSelecting(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowHoverHapticsWhileSelecting");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_AllowActivate() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AllowActivate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_AllowActivate(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_AllowActivate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseController */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Controller() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Controller");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseController */
					void set_m_Controller(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Controller");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.ActivateEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T m_ActivateEventArgs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ActivateEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.ActivateEventArgs> */
					void set_m_ActivateEventArgs(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_ActivateEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.DeactivateEventArgs> */
					template <typename T = void* /*GENERICTYPE*/> T m_DeactivateEventArgs() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DeactivateEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<UnityEngine.XR.Interaction.Toolkit.DeactivateEventArgs> */
					void set_m_DeactivateEventArgs(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_DeactivateEventArgs");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRActivateInteractable> */
					template <typename T = void* /*GENERICTYPE*/> static T s_ActivateTargets() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ActivateTargets");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.IXRActivateInteractable> */
					static void set_s_ActivateTargets(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_ActivateTargets");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_ToggleSelectActive() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ToggleSelectActive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_ToggleSelectActive(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ToggleSelectActive");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_ToggleSelectDeactivatedThisFrame() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ToggleSelectDeactivatedThisFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_ToggleSelectDeactivatedThisFrame(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_ToggleSelectDeactivatedThisFrame");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_WaitingForSelectDeactivate() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_WaitingForSelectDeactivate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_WaitingForSelectDeactivate(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_WaitingForSelectDeactivate");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.AudioSource */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_EffectsAudioSource() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_EffectsAudioSource");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.AudioSource */
					void set_m_EffectsAudioSource(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_EffectsAudioSource");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T $validTargets$() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$validTargets$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable> */
					void set_$validTargets$(void* /*GENERICTYPE*/ value) {
						static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$validTargets$");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseControllerInteractor/InputTriggerType */
					template <typename T = int> T get_selectActionTrigger() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_selectActionTrigger", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_selectActionTrigger(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_selectActionTrigger", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_hideControllerOnSelect() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hideControllerOnSelect", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hideControllerOnSelect(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hideControllerOnSelect", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_allowHoveredActivate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowHoveredActivate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_allowHoveredActivate(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowHoveredActivate", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.TargetPriorityMode */
					template <typename T = int> T get_targetPriorityMode() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_targetPriorityMode", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_targetPriorityMode(int $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_targetPriorityMode", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playAudioClipOnSelectEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playAudioClipOnSelectEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_playAudioClipOnSelectEntered(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_playAudioClipOnSelectEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_audioClipForOnSelectEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_audioClipForOnSelectEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_audioClipForOnSelectEntered(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_audioClipForOnSelectEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playAudioClipOnSelectExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playAudioClipOnSelectExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_playAudioClipOnSelectExited(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_playAudioClipOnSelectExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_audioClipForOnSelectExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_audioClipForOnSelectExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_audioClipForOnSelectExited(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_audioClipForOnSelectExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playAudioClipOnSelectCanceled() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playAudioClipOnSelectCanceled", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_playAudioClipOnSelectCanceled(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_playAudioClipOnSelectCanceled", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_audioClipForOnSelectCanceled() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_audioClipForOnSelectCanceled", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_audioClipForOnSelectCanceled(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_audioClipForOnSelectCanceled", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playAudioClipOnHoverEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playAudioClipOnHoverEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_playAudioClipOnHoverEntered(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_playAudioClipOnHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_audioClipForOnHoverEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_audioClipForOnHoverEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_audioClipForOnHoverEntered(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_audioClipForOnHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playAudioClipOnHoverExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playAudioClipOnHoverExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_playAudioClipOnHoverExited(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_playAudioClipOnHoverExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_audioClipForOnHoverExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_audioClipForOnHoverExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_audioClipForOnHoverExited(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_audioClipForOnHoverExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playAudioClipOnHoverCanceled() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playAudioClipOnHoverCanceled", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_playAudioClipOnHoverCanceled(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_playAudioClipOnHoverCanceled", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_audioClipForOnHoverCanceled() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_audioClipForOnHoverCanceled", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_audioClipForOnHoverCanceled(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_audioClipForOnHoverCanceled", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_allowHoverAudioWhileSelecting() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowHoverAudioWhileSelecting", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_allowHoverAudioWhileSelecting(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowHoverAudioWhileSelecting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playHapticsOnSelectEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playHapticsOnSelectEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_playHapticsOnSelectEntered(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_playHapticsOnSelectEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_hapticSelectEnterIntensity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hapticSelectEnterIntensity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hapticSelectEnterIntensity(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hapticSelectEnterIntensity", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_hapticSelectEnterDuration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hapticSelectEnterDuration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hapticSelectEnterDuration(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hapticSelectEnterDuration", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playHapticsOnSelectExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playHapticsOnSelectExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_playHapticsOnSelectExited(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_playHapticsOnSelectExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_hapticSelectExitIntensity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hapticSelectExitIntensity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hapticSelectExitIntensity(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hapticSelectExitIntensity", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_hapticSelectExitDuration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hapticSelectExitDuration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hapticSelectExitDuration(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hapticSelectExitDuration", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playHapticsOnSelectCanceled() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playHapticsOnSelectCanceled", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_playHapticsOnSelectCanceled(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_playHapticsOnSelectCanceled", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_hapticSelectCancelIntensity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hapticSelectCancelIntensity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hapticSelectCancelIntensity(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hapticSelectCancelIntensity", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_hapticSelectCancelDuration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hapticSelectCancelDuration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hapticSelectCancelDuration(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hapticSelectCancelDuration", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playHapticsOnHoverEntered() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playHapticsOnHoverEntered", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_playHapticsOnHoverEntered(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_playHapticsOnHoverEntered", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_hapticHoverEnterIntensity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hapticHoverEnterIntensity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hapticHoverEnterIntensity(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hapticHoverEnterIntensity", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_hapticHoverEnterDuration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hapticHoverEnterDuration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hapticHoverEnterDuration(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hapticHoverEnterDuration", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playHapticsOnHoverExited() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playHapticsOnHoverExited", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_playHapticsOnHoverExited(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_playHapticsOnHoverExited", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_hapticHoverExitIntensity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hapticHoverExitIntensity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hapticHoverExitIntensity(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hapticHoverExitIntensity", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_hapticHoverExitDuration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hapticHoverExitDuration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hapticHoverExitDuration(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hapticHoverExitDuration", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playHapticsOnHoverCanceled() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playHapticsOnHoverCanceled", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_playHapticsOnHoverCanceled(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_playHapticsOnHoverCanceled", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_hapticHoverCancelIntensity() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hapticHoverCancelIntensity", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hapticHoverCancelIntensity(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hapticHoverCancelIntensity", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Single */
					template <typename T = float> T get_hapticHoverCancelDuration() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_hapticHoverCancelDuration", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_hapticHoverCancelDuration(float $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_hapticHoverCancelDuration", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_allowHoverHapticsWhileSelecting() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowHoverHapticsWhileSelecting", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_allowHoverHapticsWhileSelecting(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowHoverHapticsWhileSelecting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_allowActivate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_allowActivate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_allowActivate(bool $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_allowActivate", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseController */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_xrController() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_xrController", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_xrController(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_xrController", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Awake() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.XRBaseController */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T FindControllerComponent() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FindControllerComponent", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnXRControllerChanged() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnXRControllerChanged", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PreprocessInteractor(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PreprocessInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ProcessInteractor(int updatePhase) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessInteractor", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](updatePhase);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SendActivateEvent(void* /*GENERICTYPE*/ targets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendActivateEvent", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targets);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SendDeactivateEvent(void* /*GENERICTYPE*/ targets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendDeactivateEvent", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targets);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isSelectActive() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isSelectActive", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_isUISelectActive() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isUISelectActive", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Vector2 */
					template <typename T = BNM::Structures::Unity::Vector2> T get_uiScrollValue() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_uiScrollValue", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_shouldActivate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shouldActivate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_shouldDeactivate() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_shouldDeactivate", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetActivateTargets(void* /*GENERICTYPE*/ targets) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetActivateTargets", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targets);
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
					template <typename T = void> T OnHoverEntering(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverEntering", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T OnHoverExiting(BNM::IL2CPP::Il2CppObject* args) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnHoverExiting", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanPlayHoverAudio(BNM::IL2CPP::Il2CppObject* hoveredInteractable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanPlayHoverAudio", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hoveredInteractable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T CanPlayHoverHaptics(BNM::IL2CPP::Il2CppObject* hoveredInteractable) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CanPlayHoverHaptics", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hoveredInteractable);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T SendHapticImpulse(float amplitude, float duration) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendHapticImpulse", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](amplitude, duration);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T PlayAudio(BNM::IL2CPP::Il2CppObject* audioClip) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayAudio", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](audioClip);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CreateEffectsAudioSource() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateEffectsAudioSource", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleSelecting() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleSelecting", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T HandleDeselecting() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleDeselecting", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playAudioClipOnSelectEnter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playAudioClipOnSelectEnter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_audioClipForOnSelectEnter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_audioClipForOnSelectEnter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioClipForOnSelectEnter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioClipForOnSelectEnter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_AudioClipForOnSelectEnter(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AudioClipForOnSelectEnter", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playAudioClipOnSelectExit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playAudioClipOnSelectExit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_audioClipForOnSelectExit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_audioClipForOnSelectExit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioClipForOnSelectExit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioClipForOnSelectExit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_AudioClipForOnSelectExit(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AudioClipForOnSelectExit", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playAudioClipOnHoverEnter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playAudioClipOnHoverEnter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_audioClipForOnHoverEnter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_audioClipForOnHoverEnter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioClipForOnHoverEnter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioClipForOnHoverEnter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_AudioClipForOnHoverEnter(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AudioClipForOnHoverEnter", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playAudioClipOnHoverExit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playAudioClipOnHoverExit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_audioClipForOnHoverExit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_audioClipForOnHoverExit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.AudioClip */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioClipForOnHoverExit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioClipForOnHoverExit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_AudioClipForOnHoverExit(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AudioClipForOnHoverExit", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playHapticsOnSelectEnter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playHapticsOnSelectEnter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playHapticsOnSelectExit() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playHapticsOnSelectExit", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_playHapticsOnHoverEnter() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playHapticsOnHoverEnter", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.XR.Interaction.Toolkit.XRBaseInteractable> */
					template <typename T = void* /*GENERICTYPE*/> T get_validTargets() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_validTargets", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Transform */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T UnityEngine_XR_Interaction_Toolkit_IXRInteractor_get_transform() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnityEngine.XR.Interaction.Toolkit.IXRInteractor.get_transform", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
