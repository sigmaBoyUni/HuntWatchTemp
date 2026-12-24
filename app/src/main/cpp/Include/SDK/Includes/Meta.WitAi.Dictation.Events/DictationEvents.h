#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Dictation {
			namespace Events {
				class DictationEvents : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.Dictation.Events", "DictationEvents", BNM::Image("Facebook.Wit.Dictation.dll"));
					}
					
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T EVENT_CATEGORY_DICTATION_EVENTS() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EVENT_CATEGORY_DICTATION_EVENTS");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_EVENT_CATEGORY_DICTATION_EVENTS(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("EVENT_CATEGORY_DICTATION_EVENTS");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.Dictation.Events.DictationSessionEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _onDictationSessionStarted() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onDictationSessionStarted");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.Dictation.Events.DictationSessionEvent */
					void set__onDictationSessionStarted(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onDictationSessionStarted");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.Dictation.Events.DictationSessionEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _onDictationSessionStopped() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_onDictationSessionStopped");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.Dictation.Events.DictationSessionEvent */
					void set__onDictationSessionStopped(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_onDictationSessionStopped");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Meta.WitAi.Dictation.Events.DictationSessionEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnDictationSessionStarted() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnDictationSessionStarted", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.Dictation.Events.DictationSessionEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnDictationSessionStopped() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnDictationSessionStopped", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.Dictation.Events.DictationSessionEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onDictationSessionStarted() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onDictationSessionStarted", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.Dictation.Events.DictationSessionEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onDictationSessionStopped() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onDictationSessionStopped", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Events.UnityEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onStart() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onStart", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: UnityEngine.Events.UnityEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onStopped() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onStopped", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.Events.WitMicLevelChangedEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onMicAudioLevel() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onMicAudioLevel", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.Events.WitErrorEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onError() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onError", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.Events.WitResponseEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_onResponse() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_onResponse", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
