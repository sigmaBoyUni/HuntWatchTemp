#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class CallbackClosure : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "CallbackClosure", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.AsyncCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _savedCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_savedCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.AsyncCallback */
			void set__savedCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_savedCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ExecutionContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _savedContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_savedContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ExecutionContext */
			void set__savedContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_savedContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T IsCompatible(BNM::IL2CPP::Il2CppObject* callback) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsCompatible", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](callback);
			}
			/* @brief Orig Type: System.AsyncCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AsyncCallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AsyncCallback", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Threading.ExecutionContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Context() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Context", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
