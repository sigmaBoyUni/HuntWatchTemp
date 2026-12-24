#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace ClientModels {
		class GetPlayerCombinedInfoRequestParams : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.ClientModels", "GetPlayerCombinedInfoRequestParams", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetCharacterInventories() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetCharacterInventories");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_GetCharacterInventories(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("GetCharacterInventories");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetCharacterList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetCharacterList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_GetCharacterList(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("GetCharacterList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetPlayerProfile() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetPlayerProfile");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_GetPlayerProfile(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("GetPlayerProfile");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetPlayerStatistics() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetPlayerStatistics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_GetPlayerStatistics(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("GetPlayerStatistics");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetTitleData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetTitleData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_GetTitleData(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("GetTitleData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetUserAccountInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetUserAccountInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_GetUserAccountInfo(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("GetUserAccountInfo");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetUserData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetUserData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_GetUserData(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("GetUserData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetUserInventory() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetUserInventory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_GetUserInventory(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("GetUserInventory");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetUserReadOnlyData() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetUserReadOnlyData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_GetUserReadOnlyData(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("GetUserReadOnlyData");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T GetUserVirtualCurrency() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GetUserVirtualCurrency");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_GetUserVirtualCurrency(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("GetUserVirtualCurrency");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T PlayerStatisticNames() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerStatisticNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_PlayerStatisticNames(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("PlayerStatisticNames");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: PlayFab.ClientModels.PlayerProfileViewConstraints */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ProfileConstraints() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ProfileConstraints");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: PlayFab.ClientModels.PlayerProfileViewConstraints */
			void set_ProfileConstraints(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("ProfileConstraints");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T TitleDataKeys() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TitleDataKeys");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_TitleDataKeys(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("TitleDataKeys");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T UserDataKeys() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UserDataKeys");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_UserDataKeys(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("UserDataKeys");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.String> */
			template <typename T = void* /*GENERICTYPE*/> T UserReadOnlyDataKeys() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UserReadOnlyDataKeys");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.String> */
			void set_UserReadOnlyDataKeys(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("UserReadOnlyDataKeys");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
