#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	class SubscriptionStatus : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Viveport", "SubscriptionStatus", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<Viveport.SubscriptionStatus/Platform> */
		template <typename T = void* /*GENERICTYPE*/> T $Platforms$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Platforms$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.List`1<Viveport.SubscriptionStatus/Platform> */
		void set_$Platforms$(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$Platforms$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.SubscriptionStatus/TransactionType */
		template <typename T = int> T $Type$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Type$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.SubscriptionStatus/TransactionType */
		void set_$Type$(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("$Type$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Collections.Generic.List`1<Viveport.SubscriptionStatus/Platform> */
		template <typename T = void* /*GENERICTYPE*/> T get_Platforms() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Platforms", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Platforms(void* /*GENERICTYPE*/ $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Platforms", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: Viveport.SubscriptionStatus/TransactionType */
		template <typename T = int> T get_Type() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Type", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Type(int $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Type", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		
	};
}
