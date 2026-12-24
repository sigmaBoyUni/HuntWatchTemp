#pragma once
#include <BNMIncludes.hpp>

#undef k_EResultNone
#undef k_EResultOK
#undef k_EResultFail
#undef k_EResultNoConnection
#undef k_EResultInvalidPassword
#undef k_EResultLoggedInElsewhere
#undef k_EResultInvalidProtocolVer
#undef k_EResultInvalidParam
#undef k_EResultFileNotFound
#undef k_EResultBusy
#undef k_EResultInvalidState
#undef k_EResultInvalidName
#undef k_EResultInvalidEmail
#undef k_EResultDuplicateName
#undef k_EResultAccessDenied
#undef k_EResultTimeout
#undef k_EResultBanned
#undef k_EResultAccountNotFound
#undef k_EResultInvalidSteamID
#undef k_EResultServiceUnavailable
#undef k_EResultNotLoggedOn
#undef k_EResultPending
#undef k_EResultEncryptionFailure
#undef k_EResultInsufficientPrivilege
#undef k_EResultLimitExceeded
#undef k_EResultRevoked
#undef k_EResultExpired
#undef k_EResultAlreadyRedeemed
#undef k_EResultDuplicateRequest
#undef k_EResultAlreadyOwned
#undef k_EResultIPNotFound
#undef k_EResultPersistFailed
#undef k_EResultLockingFailed
#undef k_EResultLogonSessionReplaced
#undef k_EResultConnectFailed
#undef k_EResultHandshakeFailed
#undef k_EResultIOFailure
#undef k_EResultRemoteDisconnect
#undef k_EResultShoppingCartNotFound
#undef k_EResultBlocked
#undef k_EResultIgnored
#undef k_EResultNoMatch
#undef k_EResultAccountDisabled
#undef k_EResultServiceReadOnly
#undef k_EResultAccountNotFeatured
#undef k_EResultAdministratorOK
#undef k_EResultContentVersion
#undef k_EResultTryAnotherCM
#undef k_EResultPasswordRequiredToKickSession
#undef k_EResultAlreadyLoggedInElsewhere
#undef k_EResultSuspended
#undef k_EResultCancelled
#undef k_EResultDataCorruption
#undef k_EResultDiskFull
#undef k_EResultRemoteCallFailed
#undef k_EResultPasswordUnset
#undef k_EResultExternalAccountUnlinked
#undef k_EResultPSNTicketInvalid
#undef k_EResultExternalAccountAlreadyLinked
#undef k_EResultRemoteFileConflict
#undef k_EResultIllegalPassword
#undef k_EResultSameAsPreviousValue
#undef k_EResultAccountLogonDenied
#undef k_EResultCannotUseOldPassword
#undef k_EResultInvalidLoginAuthCode
#undef k_EResultAccountLogonDeniedNoMail
#undef k_EResultHardwareNotCapableOfIPT
#undef k_EResultIPTInitError
#undef k_EResultParentalControlRestricted
#undef k_EResultFacebookQueryError
#undef k_EResultExpiredLoginAuthCode
#undef k_EResultIPLoginRestrictionFailed
#undef k_EResultAccountLockedDown
#undef k_EResultAccountLogonDeniedVerifiedEmailRequired
#undef k_EResultNoMatchingURL
#undef k_EResultBadResponse
#undef k_EResultRequirePasswordReEntry
#undef k_EResultValueOutOfRange
#undef k_EResultUnexpectedError
#undef k_EResultDisabled
#undef k_EResultInvalidCEGSubmission
#undef k_EResultRestrictedDevice
#undef k_EResultRegionLocked
#undef k_EResultRateLimitExceeded
#undef k_EResultAccountLoginDeniedNeedTwoFactor
#undef k_EResultItemDeleted
#undef k_EResultAccountLoginDeniedThrottle
#undef k_EResultTwoFactorCodeMismatch
#undef k_EResultTwoFactorActivationCodeMismatch
#undef k_EResultAccountAssociatedToMultiplePartners
#undef k_EResultNotModified
#undef k_EResultNoMobileDevice
#undef k_EResultTimeNotSynced
#undef k_EResultSmsCodeFailed
#undef k_EResultAccountLimitExceeded
#undef k_EResultAccountActivityLimitExceeded
#undef k_EResultPhoneActivityLimitExceeded
#undef k_EResultRefundToWallet
#undef k_EResultEmailSendFailure
#undef k_EResultNotSettled
#undef k_EResultNeedCaptcha
#undef k_EResultGSLTDenied
#undef k_EResultGSOwnerDenied
#undef k_EResultInvalidItemType
#undef k_EResultIPBanned
#undef k_EResultGSLTExpired
#undef k_EResultInsufficientFunds
#undef k_EResultTooManyPending
#undef k_EResultNoSiteLicensesFound
#undef k_EResultWGNetworkSendExceeded
#undef k_EResultAccountNotFriends
#undef k_EResultLimitedUserAccount
#undef k_EResultCantRemoveItem
#undef k_EResultAccountDeleted
#undef k_EResultExistingUserCancelledLicense
namespace Steamworks {
	enum class EResult : int
	{
		k_EResultNone = 0,
		k_EResultOK = 1,
		k_EResultFail = 2,
		k_EResultNoConnection = 3,
		k_EResultInvalidPassword = 5,
		k_EResultLoggedInElsewhere = 6,
		k_EResultInvalidProtocolVer = 7,
		k_EResultInvalidParam = 8,
		k_EResultFileNotFound = 9,
		k_EResultBusy = 10,
		k_EResultInvalidState = 11,
		k_EResultInvalidName = 12,
		k_EResultInvalidEmail = 13,
		k_EResultDuplicateName = 14,
		k_EResultAccessDenied = 15,
		k_EResultTimeout = 16,
		k_EResultBanned = 17,
		k_EResultAccountNotFound = 18,
		k_EResultInvalidSteamID = 19,
		k_EResultServiceUnavailable = 20,
		k_EResultNotLoggedOn = 21,
		k_EResultPending = 22,
		k_EResultEncryptionFailure = 23,
		k_EResultInsufficientPrivilege = 24,
		k_EResultLimitExceeded = 25,
		k_EResultRevoked = 26,
		k_EResultExpired = 27,
		k_EResultAlreadyRedeemed = 28,
		k_EResultDuplicateRequest = 29,
		k_EResultAlreadyOwned = 30,
		k_EResultIPNotFound = 31,
		k_EResultPersistFailed = 32,
		k_EResultLockingFailed = 33,
		k_EResultLogonSessionReplaced = 34,
		k_EResultConnectFailed = 35,
		k_EResultHandshakeFailed = 36,
		k_EResultIOFailure = 37,
		k_EResultRemoteDisconnect = 38,
		k_EResultShoppingCartNotFound = 39,
		k_EResultBlocked = 40,
		k_EResultIgnored = 41,
		k_EResultNoMatch = 42,
		k_EResultAccountDisabled = 43,
		k_EResultServiceReadOnly = 44,
		k_EResultAccountNotFeatured = 45,
		k_EResultAdministratorOK = 46,
		k_EResultContentVersion = 47,
		k_EResultTryAnotherCM = 48,
		k_EResultPasswordRequiredToKickSession = 49,
		k_EResultAlreadyLoggedInElsewhere = 50,
		k_EResultSuspended = 51,
		k_EResultCancelled = 52,
		k_EResultDataCorruption = 53,
		k_EResultDiskFull = 54,
		k_EResultRemoteCallFailed = 55,
		k_EResultPasswordUnset = 56,
		k_EResultExternalAccountUnlinked = 57,
		k_EResultPSNTicketInvalid = 58,
		k_EResultExternalAccountAlreadyLinked = 59,
		k_EResultRemoteFileConflict = 60,
		k_EResultIllegalPassword = 61,
		k_EResultSameAsPreviousValue = 62,
		k_EResultAccountLogonDenied = 63,
		k_EResultCannotUseOldPassword = 64,
		k_EResultInvalidLoginAuthCode = 65,
		k_EResultAccountLogonDeniedNoMail = 66,
		k_EResultHardwareNotCapableOfIPT = 67,
		k_EResultIPTInitError = 68,
		k_EResultParentalControlRestricted = 69,
		k_EResultFacebookQueryError = 70,
		k_EResultExpiredLoginAuthCode = 71,
		k_EResultIPLoginRestrictionFailed = 72,
		k_EResultAccountLockedDown = 73,
		k_EResultAccountLogonDeniedVerifiedEmailRequired = 74,
		k_EResultNoMatchingURL = 75,
		k_EResultBadResponse = 76,
		k_EResultRequirePasswordReEntry = 77,
		k_EResultValueOutOfRange = 78,
		k_EResultUnexpectedError = 79,
		k_EResultDisabled = 80,
		k_EResultInvalidCEGSubmission = 81,
		k_EResultRestrictedDevice = 82,
		k_EResultRegionLocked = 83,
		k_EResultRateLimitExceeded = 84,
		k_EResultAccountLoginDeniedNeedTwoFactor = 85,
		k_EResultItemDeleted = 86,
		k_EResultAccountLoginDeniedThrottle = 87,
		k_EResultTwoFactorCodeMismatch = 88,
		k_EResultTwoFactorActivationCodeMismatch = 89,
		k_EResultAccountAssociatedToMultiplePartners = 90,
		k_EResultNotModified = 91,
		k_EResultNoMobileDevice = 92,
		k_EResultTimeNotSynced = 93,
		k_EResultSmsCodeFailed = 94,
		k_EResultAccountLimitExceeded = 95,
		k_EResultAccountActivityLimitExceeded = 96,
		k_EResultPhoneActivityLimitExceeded = 97,
		k_EResultRefundToWallet = 98,
		k_EResultEmailSendFailure = 99,
		k_EResultNotSettled = 100,
		k_EResultNeedCaptcha = 101,
		k_EResultGSLTDenied = 102,
		k_EResultGSOwnerDenied = 103,
		k_EResultInvalidItemType = 104,
		k_EResultIPBanned = 105,
		k_EResultGSLTExpired = 106,
		k_EResultInsufficientFunds = 107,
		k_EResultTooManyPending = 108,
		k_EResultNoSiteLicensesFound = 109,
		k_EResultWGNetworkSendExceeded = 110,
		k_EResultAccountNotFriends = 111,
		k_EResultLimitedUserAccount = 112,
		k_EResultCantRemoveItem = 113,
		k_EResultAccountDeleted = 114,
		k_EResultExistingUserCancelledLicense = 115
	};
}
