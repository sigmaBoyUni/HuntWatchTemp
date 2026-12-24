#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace Networking {
		namespace PlayerConnection {
			class PlayerEditorConnectionEvents : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("UnityEngine.Networking.PlayerConnection", "PlayerEditorConnectionEvents", BNM::Image("UnityEngine.CoreModule.dll"));
				}
				
				/* @brief Orig Type: System.Collections.Generic.List`1<UnityEngine.Networking.PlayerConnection.PlayerEditorConnectionEvents/MessageTypeSubscribers> */
				template <typename T = void* /*GENERICTYPE*/> T messageTypeSubscribers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("messageTypeSubscribers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.List`1<UnityEngine.Networking.PlayerConnection.PlayerEditorConnectionEvents/MessageTypeSubscribers> */
				void set_messageTypeSubscribers(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("messageTypeSubscribers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Networking.PlayerConnection.PlayerEditorConnectionEvents/ConnectionChangeEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T connectionEvent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("connectionEvent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Networking.PlayerConnection.PlayerEditorConnectionEvents/ConnectionChangeEvent */
				void set_connectionEvent(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("connectionEvent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: UnityEngine.Networking.PlayerConnection.PlayerEditorConnectionEvents/ConnectionChangeEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T disconnectionEvent() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("disconnectionEvent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: UnityEngine.Networking.PlayerConnection.PlayerEditorConnectionEvents/ConnectionChangeEvent */
				void set_disconnectionEvent(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("disconnectionEvent");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T InvokeMessageIdSubscribers(BNM::IL2CPP::Il2CppObject* messageId, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* data, int playerId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InvokeMessageIdSubscribers", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageId, data, playerId);
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent`1<UnityEngine.Networking.PlayerConnection.MessageEventArgs> */
				template <typename T = void* /*GENERICTYPE*/> T AddAndCreate(BNM::IL2CPP::Il2CppObject* messageId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddAndCreate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageId);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T UnregisterManagedCallback(BNM::IL2CPP::Il2CppObject* messageId, void* /*GENERICTYPE*/ callback) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterManagedCallback", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](messageId, callback);
				}
				
			};
		}
	}
}
