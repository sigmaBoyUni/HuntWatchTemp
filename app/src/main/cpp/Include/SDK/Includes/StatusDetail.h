#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class StatusDetail : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "StatusDetail", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T $date_next_charge$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$date_next_charge$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int64 */
		void set_$date_next_charge$(int64_t value) {
			static BNM::Field<int64_t> __bnm__field__ = StaticClass().GetField("$date_next_charge$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.IAPurchase/StatusDetailTransaction[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T $transactions$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$transactions$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.IAPurchase/StatusDetailTransaction[] */
		void set_$transactions$(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("$transactions$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T $cancel_reason$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$cancel_reason$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_$cancel_reason$(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("$cancel_reason$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int64 */
		template <typename T = int64_t> T get_date_next_charge() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_date_next_charge", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_date_next_charge(int64_t $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_date_next_charge", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: Viveport.IAPurchase/StatusDetailTransaction[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T get_transactions() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_transactions", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_transactions(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_transactions", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T get_cancel_reason() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_cancel_reason", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_cancel_reason(BNM::Structures::Mono::String* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_cancel_reason", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
