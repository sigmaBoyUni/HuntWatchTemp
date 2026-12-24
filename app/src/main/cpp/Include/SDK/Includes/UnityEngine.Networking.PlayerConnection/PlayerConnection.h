#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Networking {
		namespace PlayerConnection {
			class PlayerConnection : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Networking.PlayerConnection", "PlayerConnection", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				/* @brief Orig Type: UnityEngine.IPlayerEditorConnectionNative */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T connectionNative() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connectionNative");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.IPlayerEditorConnectionNative */
				static void set_connectionNative(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("connectionNative");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Networking.PlayerConnection.PlayerEditorConnectionEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T m_PlayerEditorConnectionEvents() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_PlayerEditorConnectionEvents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Networking.PlayerConnection.PlayerEditorConnectionEvents */
				void set_m_PlayerEditorConnectionEvents(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_PlayerEditorConnectionEvents");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
				template <typename T = void* /*GENERICTYPE*/> T m_connectedPlayers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_connectedPlayers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
				void set_m_connectedPlayers(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_connectedPlayers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T m_IsInitilized() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsInitilized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_m_IsInitilized(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsInitilized");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Networking.PlayerConnection.PlayerConnection */
				template <typename T = UnityEngine::Networking::PlayerConnection::PlayerConnection*> static T s_Instance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Networking.PlayerConnection.PlayerConnection */
				static void set_s_Instance(UnityEngine::Networking::PlayerConnection::PlayerConnection* value) {
					static BNM::Field<UnityEngine::Networking::PlayerConnection::PlayerConnection*> __bnm__field__ = StaticClass().GetField("s_Instance");
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: UnityEngine.Networking.PlayerConnection.PlayerConnection */
				template <typename T = UnityEngine::Networking::PlayerConnection::PlayerConnection*> static T get_instance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_isConnected() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_isConnected", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Networking.PlayerConnection.PlayerConnection */
				template <typename T = UnityEngine::Networking::PlayerConnection::PlayerConnection*> static T CreateInstance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.IPlayerEditorConnectionNative */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T GetConnectionNativeApi() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetConnectionNativeApi", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Register(BNM::IL2CPP::Il2CppObject* messageId, void* /*GENERICTYPE*/ callback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageId, callback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Unregister(BNM::IL2CPP::Il2CppObject* messageId, void* /*GENERICTYPE*/ callback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unregister", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageId, callback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RegisterConnection(void* /*GENERICTYPE*/ callback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterConnection", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RegisterDisconnection(void* /*GENERICTYPE*/ callback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterDisconnection", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnregisterConnection(void* /*GENERICTYPE*/ callback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterConnection", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnregisterDisconnection(void* /*GENERICTYPE*/ callback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterDisconnection", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Send(BNM::IL2CPP::Il2CppObject* messageId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Send", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageId, data);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T TrySend(BNM::IL2CPP::Il2CppObject* messageId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TrySend", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageId, data);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T BlockUntilRecvMsg(BNM::IL2CPP::Il2CppObject* messageId, int timeout) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BlockUntilRecvMsg", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageId, timeout);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T DisconnectAll() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisconnectAll", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T MessageCallbackInternal(BNM::Types::nuint data, BNM::Types::ulong size, BNM::Types::ulong guid, BNM::Structures::Mono::String* messageId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MessageCallbackInternal", 4);
					return __bnm__method__(data, size, guid, messageId);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T ConnectedCallbackInternal(int playerId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectedCallbackInternal", 1);
					return __bnm__method__(playerId);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T DisconnectedCallback(int playerId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DisconnectedCallback", 1);
					return __bnm__method__(playerId);
				}
				
			};
		}
	}
}
