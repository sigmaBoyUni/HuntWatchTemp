#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ContextRestoreSink : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ContextRestoreSink", BNM::Image("mscorlib.dll"));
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
		/* @brief Orig Type: System.Runtime.Remoting.Contexts.Context */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _context() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_context");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Runtime.Remoting.Contexts.Context */
		void set__context(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_context");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Runtime.Remoting.Messaging.IMessage */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _call() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_call");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Runtime.Remoting.Messaging.IMessage */
		void set__call(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_call");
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
