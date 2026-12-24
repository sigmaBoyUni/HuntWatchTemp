#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Channels {
				class CrossAppDomainChannel : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Channels", "CrossAppDomainChannel", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_lock() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_lock");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Object */
					static void set_s_lock(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_lock");
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> static T RegisterCrossAppDomainChannel() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterCrossAppDomainChannel", 0);
						return __bnm__method__();
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> T get_ChannelName() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChannelName", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_ChannelPriority() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChannelPriority", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_ChannelData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ChannelData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T StartListening(BNM::IL2CPP::Il2CppObject* data) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("StartListening", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T CreateMessageSink(BNM::Structures::Mono::String* url, BNM::IL2CPP::Il2CppObject* data, BNM::IL2CPP::Il2CppObject** uri) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateMessageSink", 3);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](url, data, uri);
					}
					
				};
			}
		}
	}
}
