#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ClientModels {
		class PlayerProfileViewConstraints : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ClientModels", "PlayerProfileViewConstraints", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowAvatarUrl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowAvatarUrl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowAvatarUrl(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowAvatarUrl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowBannedUntil() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowBannedUntil");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowBannedUntil(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowBannedUntil");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowCampaignAttributions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowCampaignAttributions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowCampaignAttributions(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowCampaignAttributions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowContactEmailAddresses() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowContactEmailAddresses");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowContactEmailAddresses(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowContactEmailAddresses");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowCreated() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowCreated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowCreated(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowCreated");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowDisplayName() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowDisplayName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowDisplayName(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowDisplayName");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowExperimentVariants() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowExperimentVariants");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowExperimentVariants(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowExperimentVariants");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowLastLogin() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowLastLogin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowLastLogin(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowLastLogin");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowLinkedAccounts() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowLinkedAccounts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowLinkedAccounts(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowLinkedAccounts");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowLocations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowLocations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowLocations(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowLocations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowMemberships() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowMemberships");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowMemberships(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowMemberships");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowOrigination() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowOrigination");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowOrigination(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowOrigination");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowPushNotificationRegistrations() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowPushNotificationRegistrations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowPushNotificationRegistrations(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowPushNotificationRegistrations");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowStatistics() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowStatistics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowStatistics(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowStatistics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowTags() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowTags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowTags(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowTags");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowTotalValueToDateInUsd() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowTotalValueToDateInUsd");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowTotalValueToDateInUsd(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowTotalValueToDateInUsd");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T ShowValuesToDate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ShowValuesToDate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_ShowValuesToDate(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ShowValuesToDate");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
