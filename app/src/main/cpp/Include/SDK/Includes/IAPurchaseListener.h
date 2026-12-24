#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class IAPurchaseListener : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "IAPurchaseListener", BNM::Image("Assembly-CSharp.dll"));
		}
		
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnSuccess(BNM::Structures::Mono::String* pchCurrencyName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSuccess", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchCurrencyName);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnRequestSuccess(BNM::Structures::Mono::String* pchPurchaseId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestSuccess", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchPurchaseId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPurchaseSuccess(BNM::Structures::Mono::String* pchPurchaseId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPurchaseSuccess", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchPurchaseId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnQuerySuccess(BNM::IL2CPP::Il2CppObject* response) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnQuerySuccess", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnQuerySuccess_1(BNM::IL2CPP::Il2CppObject* response) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnQuerySuccess", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](response);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnBalanceSuccess(BNM::Structures::Mono::String* pchBalance) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnBalanceSuccess", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchBalance);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnFailure(int nCode, BNM::Structures::Mono::String* pchMessage) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFailure", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nCode, pchMessage);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnRequestSubscriptionSuccess(BNM::Structures::Mono::String* pchSubscriptionId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestSubscriptionSuccess", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchSubscriptionId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnRequestSubscriptionWithPlanIDSuccess(BNM::Structures::Mono::String* pchSubscriptionId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRequestSubscriptionWithPlanIDSuccess", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchSubscriptionId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnSubscribeSuccess(BNM::Structures::Mono::String* pchSubscriptionId) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSubscribeSuccess", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](pchSubscriptionId);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnQuerySubscriptionSuccess(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* subscriptionlist) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnQuerySubscriptionSuccess", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](subscriptionlist);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnQuerySubscriptionListSuccess(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* subscriptionlist) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnQuerySubscriptionListSuccess", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](subscriptionlist);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnCancelSubscriptionSuccess(bool bCanceled) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCancelSubscriptionSuccess", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](bCanceled);
		}
		
	};
}
