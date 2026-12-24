#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Chat {
		class ChatUserStatus

		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Chat", "ChatUserStatus", BNM::Image("PhotonChat.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Offline() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Offline");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_Offline(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Offline");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Invisible() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Invisible");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_Invisible(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Invisible");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Online() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Online");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_Online(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Online");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Away() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Away");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_Away(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Away");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T DND() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("DND");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_DND(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("DND");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T LFG() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LFG");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_LFG(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("LFG");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Playing() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Playing");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_Playing(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Playing");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
