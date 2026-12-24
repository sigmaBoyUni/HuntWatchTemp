#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace ServiceReferences {
			class CombinedAudioEventReference : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.ServiceReferences", "CombinedAudioEventReference", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: Meta.WitAi.Events.WitMicLevelChangedEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onMicAudioLevelChanged() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onMicAudioLevelChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.WitMicLevelChangedEvent */
				void set__onMicAudioLevelChanged(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onMicAudioLevelChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onMicStartedListening() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onMicStartedListening");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__onMicStartedListening(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onMicStartedListening");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _onMicStoppedListening() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onMicStoppedListening");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set__onMicStoppedListening(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onMicStoppedListening");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.UnityEventListeners.AudioEventListener[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _sourceListeners() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sourceListeners");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.UnityEventListeners.AudioEventListener[] */
				void set__sourceListeners(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_sourceListeners");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Meta.WitAi.Interfaces.IAudioInputEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioEvents() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioEvents", 0);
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
				/* @brief Orig Type: Meta.WitAi.Events.WitMicLevelChangedEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnMicAudioLevelChanged() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnMicAudioLevelChanged", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnMicStartedListening() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnMicStartedListening", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnMicStoppedListening() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnMicStoppedListening", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
