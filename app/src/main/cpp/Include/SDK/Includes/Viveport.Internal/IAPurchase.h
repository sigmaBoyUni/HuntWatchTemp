#pragma once
#include <BNMIncludes.hpp>

namespace Viveport {
	namespace Internal {
		class IAPurchase : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Viveport.Internal", "IAPurchase", BNM::Image("Assembly-CSharp.dll"));
			}
			
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsReady(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchAppKey) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::IsReady");
				return (T)__bnm__method__(callback, pchAppKey);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T IsReady_64(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchAppKey) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::IsReady_64");
				return (T)__bnm__method__(callback, pchAppKey);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Request(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchPrice) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::Request");
				return (T)__bnm__method__(callback, pchPrice);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Request_64(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchPrice) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::Request_64");
				return (T)__bnm__method__(callback, pchPrice);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Request_1(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchPrice, BNM::Structures::Mono::String* pchUserData) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::Request");
				return (T)__bnm__method__(callback, pchPrice, pchUserData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Request_64_1(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchPrice, BNM::Structures::Mono::String* pchUserData) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::Request_64");
				return (T)__bnm__method__(callback, pchPrice, pchUserData);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Purchase(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchPurchaseId) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::Purchase");
				return (T)__bnm__method__(callback, pchPurchaseId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Purchase_64(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchPurchaseId) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::Purchase_64");
				return (T)__bnm__method__(callback, pchPurchaseId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Query(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchPurchaseId) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::Query");
				return (T)__bnm__method__(callback, pchPurchaseId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Query_64(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchPurchaseId) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::Query_64");
				return (T)__bnm__method__(callback, pchPurchaseId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Query_1(BNM::IL2CPP::Il2CppObject* callback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::Query");
				return (T)__bnm__method__(callback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Query_64_1(BNM::IL2CPP::Il2CppObject* callback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::Query_64");
				return (T)__bnm__method__(callback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetBalance(BNM::IL2CPP::Il2CppObject* callback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::GetBalance");
				return (T)__bnm__method__(callback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T GetBalance_64(BNM::IL2CPP::Il2CppObject* callback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::GetBalance_64");
				return (T)__bnm__method__(callback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RequestSubscription(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchPrice, BNM::Structures::Mono::String* pchFreeTrialType, int nFreeTrialValue, BNM::Structures::Mono::String* pchChargePeriodType, int nChargePeriodValue, int nNumberOfChargePeriod, BNM::Structures::Mono::String* pchPlanId) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*, int, BNM::Structures::Mono::String*, int, int, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::RequestSubscription");
				return (T)__bnm__method__(callback, pchPrice, pchFreeTrialType, nFreeTrialValue, pchChargePeriodType, nChargePeriodValue, nNumberOfChargePeriod, pchPlanId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RequestSubscription_64(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchPrice, BNM::Structures::Mono::String* pchFreeTrialType, int nFreeTrialValue, BNM::Structures::Mono::String* pchChargePeriodType, int nChargePeriodValue, int nNumberOfChargePeriod, BNM::Structures::Mono::String* pchPlanId) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*, BNM::Structures::Mono::String*, int, BNM::Structures::Mono::String*, int, int, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::RequestSubscription_64");
				return (T)__bnm__method__(callback, pchPrice, pchFreeTrialType, nFreeTrialValue, pchChargePeriodType, nChargePeriodValue, nNumberOfChargePeriod, pchPlanId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RequestSubscriptionWithPlanID(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchPlanId) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::RequestSubscriptionWithPlanID");
				return (T)__bnm__method__(callback, pchPlanId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T RequestSubscriptionWithPlanID_64(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchPlanId) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::RequestSubscriptionWithPlanID_64");
				return (T)__bnm__method__(callback, pchPlanId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Subscribe(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchSubscriptionId) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::Subscribe");
				return (T)__bnm__method__(callback, pchSubscriptionId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Subscribe_64(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchSubscriptionId) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::Subscribe_64");
				return (T)__bnm__method__(callback, pchSubscriptionId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T QuerySubscription(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchSubscriptionId) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::QuerySubscription");
				return (T)__bnm__method__(callback, pchSubscriptionId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T QuerySubscription_64(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchSubscriptionId) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::QuerySubscription_64");
				return (T)__bnm__method__(callback, pchSubscriptionId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T QuerySubscriptionList(BNM::IL2CPP::Il2CppObject* callback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::QuerySubscriptionList");
				return (T)__bnm__method__(callback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T QuerySubscriptionList_64(BNM::IL2CPP::Il2CppObject* callback) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::QuerySubscriptionList_64");
				return (T)__bnm__method__(callback);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CancelSubscription(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchSubscriptionId) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::CancelSubscription");
				return (T)__bnm__method__(callback, pchSubscriptionId);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CancelSubscription_64(BNM::IL2CPP::Il2CppObject* callback, BNM::Structures::Mono::String* pchSubscriptionId) {
				static auto __bnm__method__ = (T(*)(BNM::IL2CPP::Il2CppObject*, BNM::Structures::Mono::String*))BNM::GetExternMethod("Viveport.Internal::IAPurchase::CancelSubscription_64");
				return (T)__bnm__method__(callback, pchSubscriptionId);
			}
			
		};
	}
}
