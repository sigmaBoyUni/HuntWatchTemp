#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class ValueTaskSourceAsTask : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "ValueTaskSourceAsTask", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Action`1<System.Object> */
		template <typename T = void* /*GENERICTYPE*/> static T s_completionAction() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_completionAction");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Action`1<System.Object> */
		static void set_s_completionAction(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_completionAction");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Threading.Tasks.Sources.IValueTaskSource`1<TResult> */
		template <typename T = void* /*GENERICTYPE*/> T _source() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_source");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Threading.Tasks.Sources.IValueTaskSource`1<TResult> */
		void set__source(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_source");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int16 */
		template <typename T = short> T _token() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_token");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int16 */
		void set__token(short value) {
			static BNM::Field<short> __bnm__field__ = StaticClass().GetField("_token");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
