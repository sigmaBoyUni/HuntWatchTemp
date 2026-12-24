#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass38_0$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass38_0`1", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Func`2<System.IAsyncResult,TResult> */
		template <typename T = void* /*GENERICTYPE*/> T endFunction() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endFunction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`2<System.IAsyncResult,TResult> */
		void set_endFunction(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("endFunction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Action`1<System.IAsyncResult> */
		template <typename T = void* /*GENERICTYPE*/> T endAction() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("endAction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.IAsyncResult> */
		void set_endAction(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("endAction");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.Tasks.Task`1<TResult> */
		template <typename T = void* /*GENERICTYPE*/> T promise() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("promise");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.Tasks.Task`1<TResult> */
		void set_promise(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("promise");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T FromAsyncImplb__0(BNM::IL2CPP::Il2CppObject* iar) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<FromAsyncImpl>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](iar);
		}
		
	};
}
