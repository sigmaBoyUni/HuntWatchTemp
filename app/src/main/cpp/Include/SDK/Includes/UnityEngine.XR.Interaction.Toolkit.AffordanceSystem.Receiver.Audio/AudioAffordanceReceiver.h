#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace AffordanceSystem {
					namespace Receiver {
						namespace Audio {
							class AudioAffordanceReceiver : public BNM::UnityEngine::MonoBehaviour
							{
								public:
								static BNM::Class StaticClass() {
									return BNM::Class("UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Receiver.Audio", "AudioAffordanceReceiver", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
								}
								
								/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.BaseAffordanceStateProvider */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AffordanceStateProvider() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AffordanceStateProvider");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.BaseAffordanceStateProvider */
								void set_m_AffordanceStateProvider(BNM::IL2CPP::Il2CppObject* value) {
									static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AffordanceStateProvider");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.Audio.AudioAffordanceThemeDatumProperty */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AffordanceThemeDatum() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AffordanceThemeDatum");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.Audio.AudioAffordanceThemeDatumProperty */
								void set_m_AffordanceThemeDatum(BNM::IL2CPP::Il2CppObject* value) {
									static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AffordanceThemeDatum");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: UnityEngine.AudioSource */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T m_AudioSource() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_AudioSource");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: UnityEngine.AudioSource */
								void set_m_AudioSource(BNM::IL2CPP::Il2CppObject* value) {
									static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_AudioSource");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: Unity.XR.CoreUtils.Bindings.BindingsGroup */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BindingsGroup() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BindingsGroup");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: Unity.XR.CoreUtils.Bindings.BindingsGroup */
								void set_m_BindingsGroup(BNM::IL2CPP::Il2CppObject* value) {
									static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BindingsGroup");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								/* @brief Orig Type: System.Byte */
								template <typename T = BNM::Types::byte> T m_LastAffordanceStateIndex() {
									static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastAffordanceStateIndex");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									return __bnm__field__();
								}
								/* @param value Orig Type: System.Byte */
								void set_m_LastAffordanceStateIndex(BNM::Types::byte value) {
									static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("m_LastAffordanceStateIndex");
									__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
									__bnm__field__.Set(value);
								}
								
								/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.State.BaseAffordanceStateProvider */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T get_affordanceStateProvider() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_affordanceStateProvider", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_affordanceStateProvider(BNM::IL2CPP::Il2CppObject* $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_affordanceStateProvider", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.AffordanceSystem.Theme.Audio.AudioAffordanceThemeDatumProperty */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T get_affordanceThemeDatum() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_affordanceThemeDatum", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_affordanceThemeDatum(BNM::IL2CPP::Il2CppObject* $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_affordanceThemeDatum", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: UnityEngine.AudioSource */
								template <typename T = BNM::IL2CPP::Il2CppObject*> T get_audioSource() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_audioSource", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T set_audioSource(BNM::IL2CPP::Il2CppObject* $value) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_audioSource", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T OnValidate() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnValidate", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T Awake() {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
								/* @brief Orig Type: System.Void */
								template <typename T = void> T LogIfMissingAffordanceStates(BNM::IL2CPP::Il2CppObject* theme) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LogIfMissingAffordanceStates", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](theme);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T OnAffordanceStateUpdated(BNM::IL2CPP::Il2CppObject* affordanceStateData) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnAffordanceStateUpdated", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](affordanceStateData);
								}
								/* @brief Orig Type: System.Void */
								template <typename T = void> T PlayAudioClip(BNM::IL2CPP::Il2CppObject* clipToPlay) {
									static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PlayAudioClip", 1);
									return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](clipToPlay);
								}
								
							};
						}
					}
				}
			}
		}
	}
}
