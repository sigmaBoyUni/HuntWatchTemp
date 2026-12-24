#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class AdjustableAudio : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "AdjustableAudio", BNM::Image("Oculus.Interaction.OVR.Samples.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.AudioSource */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _audioSource() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_audioSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AudioSource */
				void set__audioSource(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_audioSource");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AudioClip */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _audioClip() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_audioClip");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AudioClip */
				void set__audioClip(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_audioClip");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T _volumeFactor() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_volumeFactor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set__volumeFactor(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("_volumeFactor");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _volumeCurve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_volumeCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AnimationCurve */
				void set__volumeCurve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_volumeCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _pitchCurve() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_pitchCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.AnimationCurve */
				void set__pitchCurve(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_pitchCurve");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _started() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__started(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_started");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.AudioClip */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioClip() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioClip", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_AudioClip(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_AudioClip", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_VolumeFactor() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VolumeFactor", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_VolumeFactor(float $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VolumeFactor", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VolumeCurve() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VolumeCurve", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_VolumeCurve(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_VolumeCurve", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: UnityEngine.AnimationCurve */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_PitchCurve() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PitchCurve", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_PitchCurve(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PitchCurve", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Reset() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Reset", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T PlayAudio(float volumeT, float pitchT, float pan) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayAudio", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](volumeT, pitchT, pan);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllAdjustableAudio(BNM::IL2CPP::Il2CppObject* audioSource) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllAdjustableAudio", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](audioSource);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAudioSource(BNM::IL2CPP::Il2CppObject* audioSource) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAudioSource", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](audioSource);
				}
				
			};
		}
	}
}
