#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef VrCurrency
#undef VrRegistrationMethod
#undef VrContentType
#undef VrContent
#undef VrContentId
#undef VrSearchString
#undef VrSuccess
#undef VrMaxRatingValue
#undef VrPaymentInfoAvailable
#undef VrNumItems
#undef VrLevel
#undef VrDescription
#undef AdType
#undef VrOrderId
#undef EventName
#undef LogTime
#undef ImplicitlyLogged
#undef InBackground
#undef VrPushCampaign
#undef VrPushAction
#undef VrIapProductType
#undef VrContentTitle
#undef VrTransactionId
#undef VrTransactionDate
#undef VrIapSubsPeriod
#undef VrIapIsStartTrial
#undef VrIapHasFreeTrial
#undef VrIapTrialPeriod
#undef VrIapTrialPrice
#undef SessionId
namespace Oculus {
	namespace Platform {
		enum class LogEventParameter : int
		{
			Unknown = 0,
			VrCurrency = 1,
			VrRegistrationMethod = 2,
			VrContentType = 3,
			VrContent = 4,
			VrContentId = 5,
			VrSearchString = 6,
			VrSuccess = 7,
			VrMaxRatingValue = 8,
			VrPaymentInfoAvailable = 9,
			VrNumItems = 10,
			VrLevel = 11,
			VrDescription = 12,
			AdType = 13,
			VrOrderId = 14,
			EventName = 15,
			LogTime = 16,
			ImplicitlyLogged = 17,
			InBackground = 18,
			VrPushCampaign = 19,
			VrPushAction = 20,
			VrIapProductType = 21,
			VrContentTitle = 22,
			VrTransactionId = 23,
			VrTransactionDate = 24,
			VrIapSubsPeriod = 25,
			VrIapIsStartTrial = 26,
			VrIapHasFreeTrial = 27,
			VrIapTrialPeriod = 28,
			VrIapTrialPrice = 29,
			SessionId = 30
		};
	}
}
