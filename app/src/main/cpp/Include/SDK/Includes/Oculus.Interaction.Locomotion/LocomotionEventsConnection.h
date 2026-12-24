#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Interaction {
		namespace Locomotion {
			class LocomotionEventsConnection : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Interaction.Locomotion", "LocomotionEventsConnection", BNM::Image("Oculus.Interaction.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
				template <typename T = void* /*GENERICTYPE*/> T _broadcasters() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_broadcasters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Object> */
				void set__broadcasters(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_broadcasters");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Oculus.Interaction.Locomotion.ILocomotionEventBroadcaster> */
				template <typename T = void* /*GENERICTYPE*/> T $Broadcasters$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Broadcasters$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.IEnumerable`1<Oculus.Interaction.Locomotion.ILocomotionEventBroadcaster> */
				void set_$Broadcasters$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Broadcasters$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Object */
				template <typename T = BNM::UnityEngine::Object*> T _handler() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_handler");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Object */
				void set__handler(BNM::UnityEngine::Object* value) {
					static BNM::Field<BNM::UnityEngine::Object*> __bnm__field__ = StaticClass().GetField("_handler");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.ILocomotionEventHandler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T $Handler$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Handler$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Interaction.Locomotion.ILocomotionEventHandler */
				void set_$Handler$(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$Handler$");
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
				
				/* @brief Orig Type: System.Collections.Generic.IEnumerable`1<Oculus.Interaction.Locomotion.ILocomotionEventBroadcaster> */
				template <typename T = void* /*GENERICTYPE*/> T get_Broadcasters() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Broadcasters", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Broadcasters(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Broadcasters", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: Oculus.Interaction.Locomotion.ILocomotionEventHandler */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Handler() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Handler", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Handler(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Handler", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T add_WhenLocomotionEventHandled(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_WhenLocomotionEventHandled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T remove_WhenLocomotionEventHandled(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_WhenLocomotionEventHandled", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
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
				template <typename T = void> T HandleLocomotionEvent(BNM::IL2CPP::Il2CppObject* locomotionEvent) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HandleLocomotionEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](locomotionEvent);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectAllLocomotionBroadcastersHandlerConnection(void* /*GENERICTYPE*/ broadcasters, BNM::IL2CPP::Il2CppObject* handler) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectAllLocomotionBroadcastersHandlerConnection", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](broadcasters, handler);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectBroadcasters(void* /*GENERICTYPE*/ broadcasters) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectBroadcasters", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](broadcasters);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InjectHandler(BNM::IL2CPP::Il2CppObject* handler) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InjectHandler", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](handler);
				}
				
			};
		}
	}
}
