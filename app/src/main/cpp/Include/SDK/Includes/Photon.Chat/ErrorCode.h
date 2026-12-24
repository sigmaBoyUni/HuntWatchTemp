#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Chat {
		class ErrorCode : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Chat", "ErrorCode", BNM::Image("PhotonChat.dll"));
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
			
			
		};
	}
}
