#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class IllogicalCallContext : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "IllogicalCallContext", BNM::Image("mscorlib.dll"));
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
					
					/* @brief Orig Type: System.Collections.Hashtable */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Datastore() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Datastore", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Object */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T get_HostContext() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HostContext", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T set_HostContext(BNM::IL2CPP::Il2CppObject* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_HostContext", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
					}
					/* @brief Orig Type: System.Boolean */
					template <typename T = bool> T get_HasUserData() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasUserData", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IllogicalCallContext */
					template <typename T = System::Runtime::Remoting::Messaging::IllogicalCallContext*> T CreateCopy() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateCopy", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					
				};
			}
		}
	}
}
