#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class QueryListResponse : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "QueryListResponse", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<Viveport.IAPurchase/QueryResponse2> */
		template <typename T = void* /*GENERICTYPE*/> T purchaseList() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("purchaseList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Viveport.IAPurchase/QueryResponse2> */
		void set_purchaseList(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("purchaseList");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $total$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$total$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$total$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$total$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $from$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$from$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$from$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$from$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T $to$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$to$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_$to$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$to$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_total() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_total", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_total(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_total", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_from() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_from", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_from(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_from", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T get_to() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_to", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_to(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_to", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
