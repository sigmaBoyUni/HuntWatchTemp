#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace InputSystem {
		class RemoteInputPlayerConnection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.InputSystem", "RemoteInputPlayerConnection", BNM::Image("Unity.InputSystem.dll"));
			}
			
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T kNewDeviceMsg() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kNewDeviceMsg");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Guid */
			static void set_kNewDeviceMsg(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("kNewDeviceMsg");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T kNewLayoutMsg() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kNewLayoutMsg");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Guid */
			static void set_kNewLayoutMsg(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("kNewLayoutMsg");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T kNewEventsMsg() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kNewEventsMsg");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Guid */
			static void set_kNewEventsMsg(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("kNewEventsMsg");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T kRemoveDeviceMsg() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kRemoveDeviceMsg");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Guid */
			static void set_kRemoveDeviceMsg(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("kRemoveDeviceMsg");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T kChangeUsagesMsg() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kChangeUsagesMsg");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Guid */
			static void set_kChangeUsagesMsg(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("kChangeUsagesMsg");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T kStartSendingMsg() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kStartSendingMsg");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Guid */
			static void set_kStartSendingMsg(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("kStartSendingMsg");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Guid */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T kStopSendingMsg() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kStopSendingMsg");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Guid */
			static void set_kStopSendingMsg(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("kStopSendingMsg");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.Networking.PlayerConnection.IEditorPlayerConnection */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Connection() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Connection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.Networking.PlayerConnection.IEditorPlayerConnection */
			void set_m_Connection(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Connection");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.InputSystem.RemoteInputPlayerConnection/Subscriber[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Subscribers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Subscribers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.InputSystem.RemoteInputPlayerConnection/Subscriber[] */
			void set_m_Subscribers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Subscribers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_ConnectedIds() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ConnectedIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32[] */
			void set_m_ConnectedIds(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_ConnectedIds");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Bind(BNM::IL2CPP::Il2CppObject* connection, bool isConnected) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Bind", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](connection, isConnected);
			}
			/* @brief Orig Type: System.IDisposable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T Subscribe(void* /*GENERICTYPE*/ observer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subscribe", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](observer);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnConnected(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConnected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisconnected(int id) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisconnected", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](id);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnNewDevice(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNewDevice", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnNewLayout(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNewLayout", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnNewEvents(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnNewEvents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRemoveDevice(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRemoveDevice", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnChangeUsages(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnChangeUsages", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnStartSending(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStartSending", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnStopSending(BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnStopSending", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SendToSubscribers(int type, BNM::IL2CPP::Il2CppObject* args) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendToSubscribers", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](type, args);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_IObserverUnityEngine_InputSystem_InputRemoting_Message_OnNext(BNM::IL2CPP::Il2CppObject* msg) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IObserver<UnityEngine.InputSystem.InputRemoting.Message>.OnNext", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_IObserverUnityEngine_InputSystem_InputRemoting_Message_OnError(BNM::IL2CPP::Il2CppObject* error) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IObserver<UnityEngine.InputSystem.InputRemoting.Message>.OnError", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](error);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T System_IObserverUnityEngine_InputSystem_InputRemoting_Message_OnCompleted() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.IObserver<UnityEngine.InputSystem.InputRemoting.Message>.OnCompleted", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
