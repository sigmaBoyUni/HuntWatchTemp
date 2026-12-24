#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class ErrorCode : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "ErrorCode", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Ok() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Ok");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_Ok(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Ok");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T OperationNotAllowedInCurrentState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OperationNotAllowedInCurrentState");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_OperationNotAllowedInCurrentState(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OperationNotAllowedInCurrentState");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T InvalidOperationCode() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvalidOperationCode");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_InvalidOperationCode(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InvalidOperationCode");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T InvalidOperation() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvalidOperation");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_InvalidOperation(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InvalidOperation");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T InternalServerError() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InternalServerError");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_InternalServerError(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InternalServerError");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T InvalidAuthentication() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvalidAuthentication");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_InvalidAuthentication(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InvalidAuthentication");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GameIdAlreadyExists() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GameIdAlreadyExists");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_GameIdAlreadyExists(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GameIdAlreadyExists");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GameFull() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GameFull");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_GameFull(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GameFull");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GameClosed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GameClosed");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_GameClosed(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GameClosed");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T AlreadyMatched() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AlreadyMatched");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_AlreadyMatched(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AlreadyMatched");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ServerFull() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ServerFull");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ServerFull(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ServerFull");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T UserBlocked() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UserBlocked");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_UserBlocked(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("UserBlocked");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T NoRandomMatchFound() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("NoRandomMatchFound");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_NoRandomMatchFound(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("NoRandomMatchFound");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T GameDoesNotExist() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GameDoesNotExist");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_GameDoesNotExist(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("GameDoesNotExist");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MaxCcuReached() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxCcuReached");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MaxCcuReached(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxCcuReached");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T InvalidRegion() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvalidRegion");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_InvalidRegion(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InvalidRegion");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CustomAuthenticationFailed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CustomAuthenticationFailed");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_CustomAuthenticationFailed(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("CustomAuthenticationFailed");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T AuthenticationTicketExpired() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AuthenticationTicketExpired");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_AuthenticationTicketExpired(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AuthenticationTicketExpired");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T PluginReportedError() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PluginReportedError");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_PluginReportedError(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PluginReportedError");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T PluginMismatch() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PluginMismatch");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_PluginMismatch(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PluginMismatch");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T JoinFailedPeerAlreadyJoined() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JoinFailedPeerAlreadyJoined");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_JoinFailedPeerAlreadyJoined(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("JoinFailedPeerAlreadyJoined");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T JoinFailedFoundInactiveJoiner() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JoinFailedFoundInactiveJoiner");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_JoinFailedFoundInactiveJoiner(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("JoinFailedFoundInactiveJoiner");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T JoinFailedWithRejoinerNotFound() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JoinFailedWithRejoinerNotFound");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_JoinFailedWithRejoinerNotFound(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("JoinFailedWithRejoinerNotFound");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T JoinFailedFoundExcludedUserId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JoinFailedFoundExcludedUserId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_JoinFailedFoundExcludedUserId(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("JoinFailedFoundExcludedUserId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T JoinFailedFoundActiveJoiner() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("JoinFailedFoundActiveJoiner");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_JoinFailedFoundActiveJoiner(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("JoinFailedFoundActiveJoiner");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T HttpLimitReached() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HttpLimitReached");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_HttpLimitReached(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("HttpLimitReached");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T ExternalHttpCallFailed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExternalHttpCallFailed");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_ExternalHttpCallFailed(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ExternalHttpCallFailed");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T OperationLimitReached() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OperationLimitReached");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_OperationLimitReached(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("OperationLimitReached");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SlotError() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SlotError");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SlotError(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SlotError");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T InvalidEncryptionParameters() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("InvalidEncryptionParameters");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_InvalidEncryptionParameters(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("InvalidEncryptionParameters");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
