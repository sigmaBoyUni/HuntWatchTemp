#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Interfaces {
			class CustomTranscriptionProvider : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Interfaces", "CustomTranscriptionProvider", BNM::Image("Meta.WitAi.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T overrideMicLevel() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("overrideMicLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_overrideMicLevel(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("overrideMicLevel");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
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
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T onStoppedListening() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onStoppedListening");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set_onStoppedListening(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onStoppedListening");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T onStartListening() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onStartListening");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Events.UnityEvent */
				void set_onStartListening(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onStartListening");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitMicLevelChangedEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T onMicLevelChanged() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onMicLevelChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Meta.WitAi.Events.WitMicLevelChangedEvent */
				void set_onMicLevelChanged(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onMicLevelChanged");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T $LastTranscription$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$LastTranscription$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_$LastTranscription$(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$LastTranscription$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T get_LastTranscription() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_LastTranscription", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnStoppedListening() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnStoppedListening", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnStartListening() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnStartListening", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitMicLevelChangedEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnMicLevelChanged() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnMicLevelChanged", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_OverrideMicLevel() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OverrideMicLevel", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Activate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Activate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Deactivate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Deactivate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
