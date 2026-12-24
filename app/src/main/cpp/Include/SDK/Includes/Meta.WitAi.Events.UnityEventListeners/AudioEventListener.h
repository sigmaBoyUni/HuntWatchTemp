#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Events {
			namespace UnityEventListeners {
				class AudioEventListener : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.Events.UnityEventListeners", "AudioEventListener", BNM::Image("Meta.WitAi.dll"));
					}
					
					/* @brief Orig Type: Meta.WitAi.Events.WitMicLevelChangedEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T onMicAudioLevelChanged() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onMicAudioLevelChanged");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.Events.WitMicLevelChangedEvent */
					void set_onMicAudioLevelChanged(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onMicAudioLevelChanged");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Events.UnityEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T onMicStartedListening() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onMicStartedListening");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Events.UnityEvent */
					void set_onMicStartedListening(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onMicStartedListening");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: UnityEngine.Events.UnityEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T onMicStoppedListening() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onMicStoppedListening");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.Events.UnityEvent */
					void set_onMicStoppedListening(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onMicStoppedListening");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.Interfaces.IAudioInputEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _events() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_events");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.Interfaces.IAudioInputEvents */
					void set__events(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_events");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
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
					/* @brief Orig Type: Meta.WitAi.Interfaces.IAudioInputEvents */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioInputEvents() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioInputEvents", 0);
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
					
				};
			}
		}
	}
}
