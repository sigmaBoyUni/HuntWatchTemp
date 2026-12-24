#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$c__241$1 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>c__241`1", BNM::Image("System.dll"));
		}
		
		/* @brief Orig Type: System.Net.HttpWebRequest/<>c__241`1<T> */
		template <typename T = void* /*GENERICTYPE*/> static T $$9() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$9");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Net.HttpWebRequest/<>c__241`1<T> */
		static void set_$$9(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$$9");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`2<System.Threading.Tasks.Task`1<T>,System.Nullable`1<System.Int32>> */
		template <typename T = void* /*GENERICTYPE*/> static T $$9__241_0() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$$9__241_0");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`2<System.Threading.Tasks.Task`1<T>,System.Nullable`1<System.Int32>> */
		static void set_$$9__241_0(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$$9__241_0");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Nullable`1<System.Int32> */
		template <typename T = void* /*GENERICTYPE*/> T RunWithTimeoutWorkerb__241_0(void* /*GENERICTYPE*/ t) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<RunWithTimeoutWorker>b__241_0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](t);
		}
		
	};
}
