#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IAPHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IAPHandler", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: Viveport.IAPurchase/IAPurchaseListener */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T listener() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("listener");
			return __bnm__field__();
		}
		/* @param value Orig Type: Viveport.IAPurchase/IAPurchaseListener */
		static void set_listener(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("listener");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T getIsReadyHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getIsReadyHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T IsReadyHandler(int code, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsReadyHandler", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, message);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T getRequestHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getRequestHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RequestHandler(int code, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestHandler", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, message);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T getPurchaseHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getPurchaseHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T PurchaseHandler(int code, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PurchaseHandler", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, message);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T getQueryHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getQueryHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T QueryHandler(int code, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueryHandler", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, message);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T getQueryListHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getQueryListHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T QueryListHandler(int code, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QueryListHandler", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, message);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T getBalanceHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getBalanceHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BalanceHandler(int code, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BalanceHandler", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, message);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T getRequestSubscriptionHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getRequestSubscriptionHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RequestSubscriptionHandler(int code, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestSubscriptionHandler", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, message);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T getRequestSubscriptionWithPlanIDHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getRequestSubscriptionWithPlanIDHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RequestSubscriptionWithPlanIDHandler(int code, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RequestSubscriptionWithPlanIDHandler", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, message);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T getSubscribeHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getSubscribeHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SubscribeHandler(int code, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubscribeHandler", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, message);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T getQuerySubscriptionHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getQuerySubscriptionHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T QuerySubscriptionHandler(int code, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuerySubscriptionHandler", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, message);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T getQuerySubscriptionListHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getQuerySubscriptionListHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T QuerySubscriptionListHandler(int code, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("QuerySubscriptionListHandler", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, message);
		}
		/* @brief Orig Type: Viveport.Internal.IAPurchaseCallback */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T getCancelSubscriptionHandler() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getCancelSubscriptionHandler", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CancelSubscriptionHandler(int code, BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CancelSubscriptionHandler", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](code, message);
		}
		
	};
}
