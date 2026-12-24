#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			namespace Messaging {
				class StackBuilderSink : public BNM::IL2CPP::Il2CppObject
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("System.Runtime.Remoting.Messaging", "StackBuilderSink", BNM::Image("mscorlib.dll"));
					}
					
					/* @brief Orig Type: System.MarshalByRefObject */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _target() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_target");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.MarshalByRefObject */
					void set__target(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_target");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Proxies.RealProxy */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T _rp() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_rp");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: System.Runtime.Remoting.Proxies.RealProxy */
					void set__rp(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_rp");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T SyncProcessMessage(BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncProcessMessage", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageCtrl */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T AsyncProcessMessage(BNM::IL2CPP::Il2CppObject* msg, BNM::IL2CPP::Il2CppObject* replySink) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AsyncProcessMessage", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg, replySink);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T ExecuteAsyncMessage(BNM::IL2CPP::Il2CppObject* ob) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteAsyncMessage", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](ob);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T CheckParameters(BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckParameters", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T AsyncProcessMessageb__4_0(BNM::IL2CPP::Il2CppObject* data) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<AsyncProcessMessage>b__4_0", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](data);
					}
					
				};
			}
		}
	}
}
