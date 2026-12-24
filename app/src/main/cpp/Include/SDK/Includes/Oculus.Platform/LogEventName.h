#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef AdClick
#undef AdImpression
#undef VrCompleteRegistration
#undef VrTutorialCompletion
#undef Contact
#undef CustomizeProduct
#undef Donate
#undef FindLocation
#undef VrRate
#undef Schedule
#undef VrSearch
#undef SmartTrial
#undef SubmitApplication
#undef Subscribe
#undef VrContentView
#undef VrSdkInitialize
#undef VrSdkBackgroundStatusAvailable
#undef VrSdkBackgroundStatusDenied
#undef VrSdkBackgroundStatusRestricted
#undef VrAddPaymentInfo
#undef VrAddToCart
#undef VrAddToWishlist
#undef VrInitiatedCheckout
#undef VrPurchase
#undef VrCatalogUpdate
#undef VrPurchaseFailed
#undef VrPurchaseRestored
#undef SubscriptionInitiatedCheckout
#undef SubscriptionFailed
#undef SubscriptionRestore
#undef VrLevelAchieved
#undef VrAchievementUnlocked
#undef VrSpentCredits
#undef VrObtainPushToken
#undef VrPushOpened
#undef VrActivateApp
#undef VrDeactivateApp
namespace Oculus {
	namespace Platform {
		enum class LogEventName : int
		{
			Unknown = 0,
			AdClick = 1,
			AdImpression = 2,
			VrCompleteRegistration = 3,
			VrTutorialCompletion = 4,
			Contact = 5,
			CustomizeProduct = 6,
			Donate = 7,
			FindLocation = 8,
			VrRate = 9,
			Schedule = 10,
			VrSearch = 11,
			SmartTrial = 12,
			SubmitApplication = 13,
			Subscribe = 14,
			VrContentView = 15,
			VrSdkInitialize = 16,
			VrSdkBackgroundStatusAvailable = 17,
			VrSdkBackgroundStatusDenied = 18,
			VrSdkBackgroundStatusRestricted = 19,
			VrAddPaymentInfo = 20,
			VrAddToCart = 21,
			VrAddToWishlist = 22,
			VrInitiatedCheckout = 23,
			VrPurchase = 24,
			VrCatalogUpdate = 25,
			VrPurchaseFailed = 26,
			VrPurchaseRestored = 27,
			SubscriptionInitiatedCheckout = 28,
			SubscriptionFailed = 29,
			SubscriptionRestore = 30,
			VrLevelAchieved = 31,
			VrAchievementUnlocked = 32,
			VrSpentCredits = 33,
			VrObtainPushToken = 34,
			VrPushOpened = 35,
			VrActivateApp = 36,
			VrDeactivateApp = 37
		};
	}
}
