#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Threading {
		class CancellationCallbackInfo : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Threading", "CancellationCallbackInfo", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Action`1<System.Object> */
			template <typename T = void* /*GENERICTYPE*/> T Callback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Callback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Action`1<System.Object> */
			void set_Callback(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("Callback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T StateForCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StateForCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Object */
			void set_StateForCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("StateForCallback");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ExecutionContext */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T TargetExecutionContext() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TargetExecutionContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ExecutionContext */
			void set_TargetExecutionContext(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TargetExecutionContext");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.CancellationTokenSource */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CancellationTokenSource() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CancellationTokenSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.CancellationTokenSource */
			void set_CancellationTokenSource(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CancellationTokenSource");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Threading.ContextCallback */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_executionContextCallback() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_executionContextCallback");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Threading.ContextCallback */
			static void set_s_executionContextCallback(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_executionContextCallback");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T ExecuteCallback() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecuteCallback", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T ExecutionContextCallback(BNM::IL2CPP::Il2CppObject* obj) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ExecutionContextCallback", 1);
				return __bnm__method__(obj);
			}
			
		};
	}
}
