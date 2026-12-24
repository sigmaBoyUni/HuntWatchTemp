#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Runtime {
		namespace Remoting {
			class DisposerReplySink : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.Runtime.Remoting", "DisposerReplySink", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _next() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Runtime.Remoting.Messaging.IMessageSink */
				void set__next(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_next");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IDisposable */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _disposable() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_disposable");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IDisposable */
				void set__disposable(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_disposable");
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
				
			};
		}
	}
}
