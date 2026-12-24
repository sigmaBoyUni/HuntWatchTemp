#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Samples {
			namespace SimplePlatformSample {
				class DataEntry : public BNM::UnityEngine::MonoBehaviour
				{
					public:
					static BNM::Class StaticClass() {
						return BNM::Class("Oculus.Platform.Samples.SimplePlatformSample", "DataEntry", BNM::Image("Oculus.Platform.dll"));
					}
					
					/* @brief Orig Type: UnityEngine.UI.Text */
					template <typename T = BNM::IL2CPP::Il2CppObject*> T dataOutput() {
						static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dataOutput");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						return __bnm__field__();
					}
					/* @param value Orig Type: UnityEngine.UI.Text */
					void set_dataOutput(BNM::IL2CPP::Il2CppObject* value) {
						static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("dataOutput");
						__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
						__bnm__field__.Set(value);
					}
					
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Start() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T Update() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T SubmitCommand(BNM::Structures::Mono::String* command) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SubmitCommand", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](command);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T getLeaderboardEntries(BNM::Structures::Mono::String* leaderboardName) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getLeaderboardEntries", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](leaderboardName);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T writeLeaderboardEntry(BNM::Structures::Mono::String* leaderboardName, BNM::Structures::Mono::String* $value) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("writeLeaderboardEntry", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](leaderboardName, $value);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T addFieldsAchievement(BNM::Structures::Mono::String* achievementName, BNM::Structures::Mono::String* fields) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("addFieldsAchievement", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](achievementName, fields);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T addCountAchievement(BNM::Structures::Mono::String* achievementName, BNM::Structures::Mono::String* count) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("addCountAchievement", 2);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](achievementName, count);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T unlockAchievement(BNM::Structures::Mono::String* achievementName) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("unlockAchievement", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](achievementName);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T getAchievementProgress(BNM::Structures::Mono::String* achievementName) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getAchievementProgress", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](achievementName);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T getAchievementDefinition(BNM::Structures::Mono::String* achievementName) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getAchievementDefinition", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](achievementName);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T checkEntitlement() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("checkEntitlement", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T getUserNonce() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getUserNonce", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T getLoggedInUser() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getLoggedInUser", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T getUser(BNM::Structures::Mono::String* userID) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getUser", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](userID);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T getLoggedInFriends() {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getLoggedInFriends", 0);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T printOutputLine(BNM::Structures::Mono::String* newLine) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("printOutputLine", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newLine);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T outputUserArray(BNM::IL2CPP::Il2CppObject* users) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("outputUserArray", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](users);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T userProofCallback(void* /*GENERICTYPE*/ msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("userProofCallback", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T getEntitlementCallback(BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getEntitlementCallback", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T leaderboardGetCallback(void* /*GENERICTYPE*/ msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("leaderboardGetCallback", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T leaderboardWriteCallback(BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("leaderboardWriteCallback", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T achievementFieldsCallback(BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("achievementFieldsCallback", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T achievementCountCallback(BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("achievementCountCallback", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T achievementUnlockCallback(BNM::IL2CPP::Il2CppObject* msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("achievementUnlockCallback", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T achievementProgressCallback(void* /*GENERICTYPE*/ msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("achievementProgressCallback", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T achievementDefinitionCallback(void* /*GENERICTYPE*/ msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("achievementDefinitionCallback", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T getUserCallback(void* /*GENERICTYPE*/ msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getUserCallback", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					/* @brief Orig Type: System.Void */
					template <typename T = void> T getFriendsCallback(void* /*GENERICTYPE*/ msg) {
						static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("getFriendsCallback", 1);
						return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](msg);
					}
					
				};
			}
		}
	}
}
