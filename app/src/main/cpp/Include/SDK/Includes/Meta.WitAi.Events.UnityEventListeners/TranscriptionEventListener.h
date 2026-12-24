#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Events {
			namespace UnityEventListeners {
				class TranscriptionEventListener : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Meta.WitAi.Events.UnityEventListeners", "TranscriptionEventListener", BNM::Image("Meta.WitAi.dll"));
					}
					
					/* @brief Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T onPartialTranscription() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onPartialTranscription");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
					void set_onPartialTranscription(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onPartialTranscription");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T onFullTranscription() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onFullTranscription");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
					void set_onFullTranscription(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onFullTranscription");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: Meta.WitAi.Interfaces.ITranscriptionEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _events() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_events");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: Meta.WitAi.Interfaces.ITranscriptionEvent */
					void set__events(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_events");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnPartialTranscription() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnPartialTranscription", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnFullTranscription() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnFullTranscription", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: Meta.WitAi.Interfaces.ITranscriptionEvent */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_TranscriptionEvents() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TranscriptionEvents", 0);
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
