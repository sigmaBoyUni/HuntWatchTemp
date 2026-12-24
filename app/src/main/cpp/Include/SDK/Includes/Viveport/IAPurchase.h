#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	class IAPurchase : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Viveport", "IAPurchase", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T isReadyIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isReadyIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.IAPurchaseCallback */
		static void set_isReadyIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("isReadyIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T request01Il2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("request01Il2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.IAPurchaseCallback */
		static void set_request01Il2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("request01Il2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T request02Il2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("request02Il2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.IAPurchaseCallback */
		static void set_request02Il2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("request02Il2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T purchaseIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("purchaseIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.IAPurchaseCallback */
		static void set_purchaseIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("purchaseIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T query01Il2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("query01Il2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.IAPurchaseCallback */
		static void set_query01Il2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("query01Il2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T query02Il2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("query02Il2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.IAPurchaseCallback */
		static void set_query02Il2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("query02Il2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T getBalanceIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("getBalanceIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.IAPurchaseCallback */
		static void set_getBalanceIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("getBalanceIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T requestSubscriptionIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requestSubscriptionIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.IAPurchaseCallback */
		static void set_requestSubscriptionIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("requestSubscriptionIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T requestSubscriptionWithPlanIDIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("requestSubscriptionWithPlanIDIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.IAPurchaseCallback */
		static void set_requestSubscriptionWithPlanIDIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("requestSubscriptionWithPlanIDIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T subscribeIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("subscribeIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.IAPurchaseCallback */
		static void set_subscribeIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("subscribeIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T querySubscriptionIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("querySubscriptionIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.IAPurchaseCallback */
		static void set_querySubscriptionIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("querySubscriptionIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T querySubscriptionListIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("querySubscriptionListIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.IAPurchaseCallback */
		static void set_querySubscriptionListIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("querySubscriptionListIl2cppCallback");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T cancelSubscriptionIl2cppCallback() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cancelSubscriptionIl2cppCallback");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.Internal.IAPurchaseCallback */
		static void set_cancelSubscriptionIl2cppCallback(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cancelSubscriptionIl2cppCallback");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T IsReadyIl2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsReadyIl2cppCallback", 2);
			return __bnm__method__(errorCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T IsReady(BNM::IL2CPP::Il2CppObject* listener, BNM::Structures::Mono::String* pchAppKey) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsReady", 2);
			return __bnm__method__(listener, pchAppKey);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Request01Il2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Request01Il2cppCallback", 2);
			return __bnm__method__(errorCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Request(BNM::IL2CPP::Il2CppObject* listener, BNM::Structures::Mono::String* pchPrice) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Request", 2);
			return __bnm__method__(listener, pchPrice);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Request02Il2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Request02Il2cppCallback", 2);
			return __bnm__method__(errorCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Request_1(BNM::IL2CPP::Il2CppObject* listener, BNM::Structures::Mono::String* pchPrice, BNM::Structures::Mono::String* pchUserData) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Request", 3);
			return __bnm__method__(listener, pchPrice, pchUserData);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T PurchaseIl2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PurchaseIl2cppCallback", 2);
			return __bnm__method__(errorCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Purchase(BNM::IL2CPP::Il2CppObject* listener, BNM::Structures::Mono::String* pchPurchaseId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Purchase", 2);
			return __bnm__method__(listener, pchPurchaseId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Query01Il2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Query01Il2cppCallback", 2);
			return __bnm__method__(errorCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Query(BNM::IL2CPP::Il2CppObject* listener, BNM::Structures::Mono::String* pchPurchaseId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Query", 2);
			return __bnm__method__(listener, pchPurchaseId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Query02Il2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Query02Il2cppCallback", 2);
			return __bnm__method__(errorCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Query_1(BNM::IL2CPP::Il2CppObject* listener) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Query", 1);
			return __bnm__method__(listener);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetBalanceIl2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBalanceIl2cppCallback", 2);
			return __bnm__method__(errorCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T GetBalance(BNM::IL2CPP::Il2CppObject* listener) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetBalance", 1);
			return __bnm__method__(listener);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RequestSubscriptionIl2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestSubscriptionIl2cppCallback", 2);
			return __bnm__method__(errorCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RequestSubscription(BNM::IL2CPP::Il2CppObject* listener, BNM::Structures::Mono::String* pchPrice, BNM::Structures::Mono::String* pchFreeTrialType, int nFreeTrialValue, BNM::Structures::Mono::String* pchChargePeriodType, int nChargePeriodValue, int nNumberOfChargePeriod, BNM::Structures::Mono::String* pchPlanId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestSubscription", 8);
			return __bnm__method__(listener, pchPrice, pchFreeTrialType, nFreeTrialValue, pchChargePeriodType, nChargePeriodValue, nNumberOfChargePeriod, pchPlanId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RequestSubscriptionWithPlanIDIl2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestSubscriptionWithPlanIDIl2cppCallback", 2);
			return __bnm__method__(errorCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RequestSubscriptionWithPlanID(BNM::IL2CPP::Il2CppObject* listener, BNM::Structures::Mono::String* pchPlanId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestSubscriptionWithPlanID", 2);
			return __bnm__method__(listener, pchPlanId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SubscribeIl2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeIl2cppCallback", 2);
			return __bnm__method__(errorCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Subscribe(BNM::IL2CPP::Il2CppObject* listener, BNM::Structures::Mono::String* pchSubscriptionId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Subscribe", 2);
			return __bnm__method__(listener, pchSubscriptionId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T QuerySubscriptionIl2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuerySubscriptionIl2cppCallback", 2);
			return __bnm__method__(errorCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T QuerySubscription(BNM::IL2CPP::Il2CppObject* listener, BNM::Structures::Mono::String* pchSubscriptionId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuerySubscription", 2);
			return __bnm__method__(listener, pchSubscriptionId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T QuerySubscriptionListIl2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuerySubscriptionListIl2cppCallback", 2);
			return __bnm__method__(errorCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T QuerySubscriptionList(BNM::IL2CPP::Il2CppObject* listener) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuerySubscriptionList", 1);
			return __bnm__method__(listener);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CancelSubscriptionIl2cppCallback(int errorCode, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelSubscriptionIl2cppCallback", 2);
			return __bnm__method__(errorCode, message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T CancelSubscription(BNM::IL2CPP::Il2CppObject* listener, BNM::Structures::Mono::String* pchSubscriptionId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelSubscription", 2);
			return __bnm__method__(listener, pchSubscriptionId);
		}
		
	};
}
