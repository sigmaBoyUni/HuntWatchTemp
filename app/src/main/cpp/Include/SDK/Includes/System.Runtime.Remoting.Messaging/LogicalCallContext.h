#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class LogicalCallContext : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "LogicalCallContext", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.Type */
					template <typename T = BNM::MonoType*> static T s_callContextType() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_callContextType");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Type */
					static void set_s_callContextType(BNM::MonoType* value) {
						static BNM::Field<BNM::MonoType*> __bnm__field__ = StaticClass().GetField("s_callContextType");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.String */
					template <typename T = BNM::Structures::Mono::String*> static T s_CorrelationMgrSlotName() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_CorrelationMgrSlotName");
						return __bnm__field__();
					}
					/* @param value Orig Type: System.String */
					static void set_s_CorrelationMgrSlotName(BNM::Structures::Mono::String* value) {
						static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("s_CorrelationMgrSlotName");
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Collections.Hashtable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Datastore() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Datastore");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Collections.Hashtable */
					void set_m_Datastore(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Datastore");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.CallContextRemotingData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_RemotingData() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_RemotingData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.CallContextRemotingData */
					void set_m_RemotingData(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_RemotingData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.CallContextSecurityData */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SecurityData() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SecurityData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.CallContextSecurityData */
					void set_m_SecurityData(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SecurityData");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T m_HostContext() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_HostContext");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Object */
					void set_m_HostContext(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_HostContext");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T m_IsCorrelationMgr() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsCorrelationMgr");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Boolean */
					void set_m_IsCorrelationMgr(bool value) {
						static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsCorrelationMgr");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.Header[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _sendHeaders() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_sendHeaders");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.Header[] */
					void set__sendHeaders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_sendHeaders");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.Header[] */
					template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T _recvHeaders() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_recvHeaders");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Messaging.Header[] */
					void set__recvHeaders(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
						static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("_recvHeaders");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T Clone() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clone", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Merge(System::Runtime::Remoting::Messaging::LogicalCallContext* lc) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Merge", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](lc);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_HasInfo() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasInfo", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_HasUserData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasUserData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Collections.Hashtable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Datastore() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Datastore", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
