#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Channels {
				class ChannelServices : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Channels", "ChannelServices", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Collections.ArrayList */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T registeredChannels() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("registeredChannels");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.ArrayList */
					static void set_registeredChannels(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("registeredChannels");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.ArrayList */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T delayedClientChannels() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("delayedClientChannels");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.ArrayList */
					static void set_delayedClientChannels(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("delayedClientChannels");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Contexts.CrossContextChannel */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T _crossContextSink() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_crossContextSink");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Contexts.CrossContextChannel */
					static void set__crossContextSink(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_crossContextSink");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T CrossContextUrl() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CrossContextUrl");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_CrossContextUrl(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("CrossContextUrl");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.IList */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T oldStartModeTypes() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("oldStartModeTypes");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.IList */
					static void set_oldStartModeTypes(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("oldStartModeTypes");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Runtime.Remoting.Contexts.CrossContextChannel */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_CrossContextChannel() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CrossContextChannel", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateClientChannelSinkChain(BNM::Structures::Mono::String* url, BNM::IL2CPP::Il2CppObject* remoteChannelData, BNM::IL2CPP::Il2CppObject** objectUri) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateClientChannelSinkChain", 3);
						return __bnm__method__(url, remoteChannelData, objectUri);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateClientChannelSinkChain_1(BNM::IL2CPP::Il2CppObject* sender, BNM::Structures::Mono::String* url, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* channelDataArray, BNM::IL2CPP::Il2CppObject** objectUri) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateClientChannelSinkChain", 4);
						return __bnm__method__(sender, url, channelDataArray, objectUri);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T RegisterChannel(BNM::IL2CPP::Il2CppObject* chnl) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterChannel", 1);
						return __bnm__method__(chnl);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T RegisterChannel_1(BNM::IL2CPP::Il2CppObject* chnl, bool ensureSecurity) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterChannel", 2);
						return __bnm__method__(chnl, ensureSecurity);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T RegisterChannelConfig(BNM::IL2CPP::Il2CppObject* channel) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterChannelConfig", 1);
						return __bnm__method__(channel);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateProvider(BNM::IL2CPP::Il2CppObject* prov) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateProvider", 1);
						return __bnm__method__(prov);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T SyncDispatchMessage(BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncDispatchMessage", 1);
						return __bnm__method__(msg);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.ReturnMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T CheckIncomingMessage(BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckIncomingMessage", 1);
						return __bnm__method__(msg);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T CheckReturnMessage(BNM::IL2CPP::Il2CppObject* callMsg, BNM::IL2CPP::Il2CppObject* retMsg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckReturnMessage", 2);
						return __bnm__method__(callMsg, retMsg);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> static T IsLocalCall(BNM::IL2CPP::Il2CppObject* callMsg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsLocalCall", 1);
						return __bnm__method__(callMsg);
					}
					/* @brief Orig Type: System.Object[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T GetCurrentChannelInfo() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetCurrentChannelInfo", 0);
						return __bnm__method__();
					}
					
				};
			}
		}
	}
}
