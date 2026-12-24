#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__DisplayClass60_0 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__DisplayClass60_0", BNM::Image("Backtrace.Unity.dll"));
		}
		
		/* @brief Orig Type: Backtrace.Unity.Model.Database.BacktraceDatabaseRecord */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T record() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("record");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Backtrace.Unity.Model.Database.BacktraceDatabaseRecord */
		void set_record(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("record");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Backtrace.Unity.BacktraceDatabase */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T $$4__this() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Backtrace.Unity.BacktraceDatabase */
		void set_$$4__this(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("$$4__this");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SendDatab__0(BNM::IL2CPP::Il2CppObject* sendResult) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<SendData>b__0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](sendResult);
		}
		
	};
}
