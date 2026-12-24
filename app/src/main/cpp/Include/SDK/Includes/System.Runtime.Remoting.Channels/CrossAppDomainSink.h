#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Channels {
				class CrossAppDomainSink : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Channels", "CrossAppDomainSink", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Collections.Hashtable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_sinks() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_sinks");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Hashtable */
					static void set_s_sinks(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_sinks");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Reflection.MethodInfo */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T processMessageMethod() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("processMessageMethod");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Reflection.MethodInfo */
					static void set_processMessageMethod(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("processMessageMethod");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T _domainID() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_domainID");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Int32 */
					void set__domainID(int value) {
						static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_domainID");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Runtime.Remoting.Channels.CrossAppDomainSink */
					template <typename T = System::Runtime::Remoting::Channels::CrossAppDomainSink*> static T GetSink(int domainID) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetSink", 1);
						return __bnm__method__(domainID);
					}
					/* @brief Orig Type: System.Int32 */
					template <typename T = int> T get_TargetDomainId() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_TargetDomainId", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Channels.CrossAppDomainSink/ProcessMessageRes */
					template <typename T = BNM::IL2CPP::Il2CppObject*> static T ProcessMessageInDomain(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* arrRequest, BNM::IL2CPP::Il2CppObject* cadMsg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessMessageInDomain", 2);
						return __bnm__method__(arrRequest, cadMsg);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SyncProcessMessage(BNM::IL2CPP::Il2CppObject* msgRequest) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncProcessMessage", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msgRequest);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageCtrl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T AsyncProcessMessage(BNM::IL2CPP::Il2CppObject* reqMsg, BNM::IL2CPP::Il2CppObject* replySink) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsyncProcessMessage", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](reqMsg, replySink);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SendAsyncMessage(BNM::IL2CPP::Il2CppObject* data) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendAsyncMessage", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AsyncProcessMessageb__10_0(BNM::IL2CPP::Il2CppObject* data) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<AsyncProcessMessage>b__10_0", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
					}
					
				};
			}
		}
	}
}
