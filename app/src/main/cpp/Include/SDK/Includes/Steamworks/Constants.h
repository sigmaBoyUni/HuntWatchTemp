#pragma once
#include <BNMIncludes.hpp>

namespace Steamworks {
	class Constants

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("Steamworks", "Constants", BNM::Image("Assembly-CSharp-firstpass.dll"));
		}
		
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMAPPLIST_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMAPPLIST_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMAPPLIST_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMAPPLIST_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMAPPS_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMAPPS_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMAPPS_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMAPPS_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMAPPTICKET_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMAPPTICKET_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMAPPTICKET_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMAPPTICKET_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMCLIENT_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMCLIENT_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMCLIENT_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMCLIENT_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMCONTROLLER_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMCONTROLLER_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMCONTROLLER_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMCONTROLLER_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMFRIENDS_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMFRIENDS_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMFRIENDS_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMFRIENDS_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMGAMECOORDINATOR_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMGAMECOORDINATOR_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMGAMECOORDINATOR_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMGAMECOORDINATOR_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMGAMESERVER_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMGAMESERVER_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMGAMESERVER_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMGAMESERVER_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMGAMESERVERSTATS_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMGAMESERVERSTATS_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMGAMESERVERSTATS_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMGAMESERVERSTATS_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMHTMLSURFACE_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMHTMLSURFACE_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMHTMLSURFACE_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMHTMLSURFACE_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMHTTP_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMHTTP_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMHTTP_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMHTTP_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMINPUT_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMINPUT_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMINPUT_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMINPUT_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMINVENTORY_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMINVENTORY_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMINVENTORY_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMINVENTORY_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMMATCHMAKING_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMMATCHMAKING_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMMATCHMAKING_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMMATCHMAKING_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMMATCHMAKINGSERVERS_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMMATCHMAKINGSERVERS_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMMATCHMAKINGSERVERS_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMMATCHMAKINGSERVERS_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMGAMESEARCH_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMGAMESEARCH_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMGAMESEARCH_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMGAMESEARCH_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMPARTIES_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMPARTIES_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMPARTIES_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMPARTIES_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMMUSIC_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMMUSIC_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMMUSIC_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMMUSIC_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMMUSICREMOTE_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMMUSICREMOTE_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMMUSICREMOTE_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMMUSICREMOTE_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMNETWORKING_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMNETWORKING_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMNETWORKING_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMNETWORKING_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMNETWORKINGSOCKETS_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMNETWORKINGSOCKETS_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMNETWORKINGSOCKETS_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMNETWORKINGSOCKETS_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMNETWORKINGUTILS_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMNETWORKINGUTILS_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMNETWORKINGUTILS_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMNETWORKINGUTILS_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMPARENTALSETTINGS_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMPARENTALSETTINGS_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMPARENTALSETTINGS_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMPARENTALSETTINGS_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMREMOTEPLAY_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMREMOTEPLAY_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMREMOTEPLAY_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMREMOTEPLAY_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMREMOTESTORAGE_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMREMOTESTORAGE_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMREMOTESTORAGE_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMREMOTESTORAGE_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMSCREENSHOTS_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMSCREENSHOTS_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMSCREENSHOTS_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMSCREENSHOTS_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMUGC_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMUGC_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMUGC_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMUGC_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMUSER_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMUSER_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMUSER_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMUSER_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMUSERSTATS_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMUSERSTATS_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMUSERSTATS_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMUSERSTATS_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMUTILS_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMUTILS_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMUTILS_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMUTILS_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T STEAMVIDEO_INTERFACE_VERSION() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAMVIDEO_INTERFACE_VERSION");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		static void set_STEAMVIDEO_INTERFACE_VERSION(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("STEAMVIDEO_INTERFACE_VERSION");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cubAppProofOfPurchaseKeyMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cubAppProofOfPurchaseKeyMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cubAppProofOfPurchaseKeyMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cubAppProofOfPurchaseKeyMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchMaxFriendsGroupName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchMaxFriendsGroupName");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchMaxFriendsGroupName(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchMaxFriendsGroupName");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cFriendsGroupLimit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cFriendsGroupLimit");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cFriendsGroupLimit(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cFriendsGroupLimit");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cEnumerateFollowersMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cEnumerateFollowersMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cEnumerateFollowersMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cEnumerateFollowersMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchPersonaNameMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchPersonaNameMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchPersonaNameMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchPersonaNameMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cwchPersonaNameMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cwchPersonaNameMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cwchPersonaNameMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cwchPersonaNameMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cubChatMetadataMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cubChatMetadataMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cubChatMetadataMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cubChatMetadataMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchMaxRichPresenceKeys() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchMaxRichPresenceKeys");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchMaxRichPresenceKeys(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchMaxRichPresenceKeys");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchMaxRichPresenceKeyLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchMaxRichPresenceKeyLength");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchMaxRichPresenceKeyLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchMaxRichPresenceKeyLength");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchMaxRichPresenceValueLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchMaxRichPresenceValueLength");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchMaxRichPresenceValueLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchMaxRichPresenceValueLength");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_unServerFlagNone() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unServerFlagNone");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_unServerFlagNone(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_unServerFlagNone");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_unServerFlagActive() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unServerFlagActive");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_unServerFlagActive(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_unServerFlagActive");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_unServerFlagSecure() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unServerFlagSecure");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_unServerFlagSecure(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_unServerFlagSecure");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_unServerFlagDedicated() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unServerFlagDedicated");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_unServerFlagDedicated(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_unServerFlagDedicated");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_unServerFlagLinux() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unServerFlagLinux");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_unServerFlagLinux(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_unServerFlagLinux");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_unServerFlagPassworded() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unServerFlagPassworded");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_unServerFlagPassworded(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_unServerFlagPassworded");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_unServerFlagPrivate() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unServerFlagPrivate");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_unServerFlagPrivate(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_unServerFlagPrivate");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_unFavoriteFlagNone() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unFavoriteFlagNone");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_unFavoriteFlagNone(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_unFavoriteFlagNone");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_unFavoriteFlagFavorite() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unFavoriteFlagFavorite");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_unFavoriteFlagFavorite(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_unFavoriteFlagFavorite");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_unFavoriteFlagHistory() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unFavoriteFlagHistory");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_unFavoriteFlagHistory(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_unFavoriteFlagHistory");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_unMaxCloudFileChunkSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unMaxCloudFileChunkSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_unMaxCloudFileChunkSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_unMaxCloudFileChunkSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchPublishedDocumentTitleMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchPublishedDocumentTitleMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchPublishedDocumentTitleMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchPublishedDocumentTitleMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchPublishedDocumentDescriptionMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchPublishedDocumentDescriptionMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchPublishedDocumentDescriptionMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchPublishedDocumentDescriptionMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchPublishedDocumentChangeDescriptionMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchPublishedDocumentChangeDescriptionMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchPublishedDocumentChangeDescriptionMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchPublishedDocumentChangeDescriptionMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_unEnumeratePublishedFilesMaxResults() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unEnumeratePublishedFilesMaxResults");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_unEnumeratePublishedFilesMaxResults(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_unEnumeratePublishedFilesMaxResults");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchTagListMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchTagListMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchTagListMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchTagListMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchFilenameMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchFilenameMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchFilenameMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchFilenameMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchPublishedFileURLMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchPublishedFileURLMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchPublishedFileURLMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchPublishedFileURLMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_nScreenshotMaxTaggedUsers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_nScreenshotMaxTaggedUsers");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_nScreenshotMaxTaggedUsers(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_nScreenshotMaxTaggedUsers");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_nScreenshotMaxTaggedPublishedFiles() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_nScreenshotMaxTaggedPublishedFiles");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_nScreenshotMaxTaggedPublishedFiles(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_nScreenshotMaxTaggedPublishedFiles");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cubUFSTagTypeMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cubUFSTagTypeMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cubUFSTagTypeMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cubUFSTagTypeMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cubUFSTagValueMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cubUFSTagValueMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cubUFSTagValueMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cubUFSTagValueMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_ScreenshotThumbWidth() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ScreenshotThumbWidth");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_ScreenshotThumbWidth(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_ScreenshotThumbWidth");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T kNumUGCResultsPerPage() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("kNumUGCResultsPerPage");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_kNumUGCResultsPerPage(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("kNumUGCResultsPerPage");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchDeveloperMetadataMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchDeveloperMetadataMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchDeveloperMetadataMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchDeveloperMetadataMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchStatNameMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchStatNameMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchStatNameMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchStatNameMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchLeaderboardNameMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchLeaderboardNameMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchLeaderboardNameMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchLeaderboardNameMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cLeaderboardDetailsMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cLeaderboardDetailsMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cLeaderboardDetailsMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cLeaderboardDetailsMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cbMaxGameServerGameDir() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cbMaxGameServerGameDir");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cbMaxGameServerGameDir(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cbMaxGameServerGameDir");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cbMaxGameServerMapName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cbMaxGameServerMapName");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cbMaxGameServerMapName(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cbMaxGameServerMapName");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cbMaxGameServerGameDescription() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cbMaxGameServerGameDescription");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cbMaxGameServerGameDescription(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cbMaxGameServerGameDescription");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cbMaxGameServerName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cbMaxGameServerName");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cbMaxGameServerName(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cbMaxGameServerName");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cbMaxGameServerTags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cbMaxGameServerTags");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cbMaxGameServerTags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cbMaxGameServerTags");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cbMaxGameServerGameData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cbMaxGameServerGameData");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cbMaxGameServerGameData(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cbMaxGameServerGameData");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamUserCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamUserCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamUserCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamUserCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamGameServerCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamGameServerCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamGameServerCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamGameServerCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamFriendsCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamFriendsCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamFriendsCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamFriendsCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamBillingCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamBillingCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamBillingCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamBillingCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamMatchmakingCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamMatchmakingCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamMatchmakingCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamMatchmakingCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamContentServerCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamContentServerCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamContentServerCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamContentServerCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamUtilsCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamUtilsCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamUtilsCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamUtilsCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientFriendsCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientFriendsCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientFriendsCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientFriendsCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientUserCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientUserCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientUserCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientUserCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamAppsCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamAppsCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamAppsCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamAppsCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamUserStatsCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamUserStatsCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamUserStatsCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamUserStatsCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamNetworkingCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamNetworkingCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamNetworkingCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamNetworkingCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamNetworkingSocketsCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamNetworkingSocketsCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamNetworkingSocketsCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamNetworkingSocketsCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamNetworkingMessagesCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamNetworkingMessagesCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamNetworkingMessagesCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamNetworkingMessagesCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamNetworkingUtilsCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamNetworkingUtilsCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamNetworkingUtilsCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamNetworkingUtilsCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientRemoteStorageCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientRemoteStorageCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientRemoteStorageCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientRemoteStorageCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientDepotBuilderCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientDepotBuilderCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientDepotBuilderCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientDepotBuilderCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamGameServerItemsCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamGameServerItemsCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamGameServerItemsCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamGameServerItemsCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientUtilsCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientUtilsCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientUtilsCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientUtilsCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamGameCoordinatorCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamGameCoordinatorCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamGameCoordinatorCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamGameCoordinatorCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamGameServerStatsCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamGameServerStatsCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamGameServerStatsCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamGameServerStatsCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteam2AsyncCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteam2AsyncCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteam2AsyncCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteam2AsyncCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamGameStatsCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamGameStatsCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamGameStatsCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamGameStatsCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientHTTPCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientHTTPCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientHTTPCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientHTTPCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientScreenshotsCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientScreenshotsCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientScreenshotsCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientScreenshotsCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamScreenshotsCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamScreenshotsCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamScreenshotsCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamScreenshotsCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientAudioCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientAudioCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientAudioCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientAudioCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientUnifiedMessagesCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientUnifiedMessagesCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientUnifiedMessagesCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientUnifiedMessagesCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamStreamLauncherCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamStreamLauncherCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamStreamLauncherCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamStreamLauncherCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientControllerCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientControllerCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientControllerCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientControllerCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamControllerCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamControllerCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamControllerCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamControllerCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientParentalSettingsCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientParentalSettingsCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientParentalSettingsCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientParentalSettingsCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientDeviceAuthCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientDeviceAuthCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientDeviceAuthCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientDeviceAuthCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientNetworkDeviceManagerCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientNetworkDeviceManagerCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientNetworkDeviceManagerCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientNetworkDeviceManagerCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientMusicCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientMusicCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientMusicCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientMusicCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientRemoteClientManagerCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientRemoteClientManagerCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientRemoteClientManagerCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientRemoteClientManagerCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientUGCCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientUGCCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientUGCCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientUGCCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamStreamClientCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamStreamClientCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamStreamClientCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamStreamClientCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_IClientProductBuilderCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_IClientProductBuilderCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_IClientProductBuilderCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_IClientProductBuilderCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientShortcutsCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientShortcutsCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientShortcutsCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientShortcutsCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientRemoteControlManagerCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientRemoteControlManagerCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientRemoteControlManagerCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientRemoteControlManagerCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamAppListCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamAppListCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamAppListCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamAppListCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamMusicCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamMusicCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamMusicCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamMusicCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamMusicRemoteCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamMusicRemoteCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamMusicRemoteCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamMusicRemoteCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientVRCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientVRCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientVRCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientVRCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientGameNotificationCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientGameNotificationCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientGameNotificationCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientGameNotificationCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamGameNotificationCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamGameNotificationCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamGameNotificationCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamGameNotificationCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamHTMLSurfaceCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamHTMLSurfaceCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamHTMLSurfaceCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamHTMLSurfaceCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientVideoCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientVideoCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientVideoCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientVideoCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientInventoryCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientInventoryCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientInventoryCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientInventoryCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientBluetoothManagerCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientBluetoothManagerCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientBluetoothManagerCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientBluetoothManagerCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientSharedConnectionCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientSharedConnectionCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientSharedConnectionCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientSharedConnectionCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_ISteamParentalSettingsCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ISteamParentalSettingsCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_ISteamParentalSettingsCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_ISteamParentalSettingsCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientShaderCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientShaderCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientShaderCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientShaderCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamGameSearchCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamGameSearchCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamGameSearchCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamGameSearchCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamPartiesCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamPartiesCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamPartiesCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamPartiesCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientPartiesCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientPartiesCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientPartiesCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientPartiesCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamSTARCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamSTARCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamSTARCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamSTARCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientSTARCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientSTARCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientSTARCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientSTARCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iSteamRemotePlayCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iSteamRemotePlayCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iSteamRemotePlayCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iSteamRemotePlayCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_iClientCompatCallbacks() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_iClientCompatCallbacks");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_iClientCompatCallbacks(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_iClientCompatCallbacks");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_unSteamAccountIDMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unSteamAccountIDMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_unSteamAccountIDMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_unSteamAccountIDMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_unSteamAccountInstanceMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unSteamAccountInstanceMask");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_unSteamAccountInstanceMask(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_unSteamAccountInstanceMask");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_unSteamUserDefaultInstance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_unSteamUserDefaultInstance");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_unSteamUserDefaultInstance(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_unSteamUserDefaultInstance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchGameExtraInfoMax() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchGameExtraInfoMax");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchGameExtraInfoMax(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchGameExtraInfoMax");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cbSteamDatagramMaxSerializedTicket() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cbSteamDatagramMaxSerializedTicket");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cbSteamDatagramMaxSerializedTicket(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cbSteamDatagramMaxSerializedTicket");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cbMaxSteamDatagramGameCoordinatorServerLoginAppData() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cbMaxSteamDatagramGameCoordinatorServerLoginAppData");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cbMaxSteamDatagramGameCoordinatorServerLoginAppData(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cbMaxSteamDatagramGameCoordinatorServerLoginAppData");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cbMaxSteamDatagramGameCoordinatorServerLoginSerialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cbMaxSteamDatagramGameCoordinatorServerLoginSerialized");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cbMaxSteamDatagramGameCoordinatorServerLoginSerialized(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cbMaxSteamDatagramGameCoordinatorServerLoginSerialized");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_nSteamEncryptedAppTicketSymmetricKeyLen() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_nSteamEncryptedAppTicketSymmetricKeyLen");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_nSteamEncryptedAppTicketSymmetricKeyLen(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_nSteamEncryptedAppTicketSymmetricKeyLen");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchMaxSteamNetworkingErrMsg() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchMaxSteamNetworkingErrMsg");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchMaxSteamNetworkingErrMsg(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchMaxSteamNetworkingErrMsg");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchSteamNetworkingMaxConnectionCloseReason() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchSteamNetworkingMaxConnectionCloseReason");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchSteamNetworkingMaxConnectionCloseReason(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchSteamNetworkingMaxConnectionCloseReason");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchSteamNetworkingMaxConnectionDescription() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchSteamNetworkingMaxConnectionDescription");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchSteamNetworkingMaxConnectionDescription(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchSteamNetworkingMaxConnectionDescription");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cbMaxSteamNetworkingSocketsMessageSizeSend() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cbMaxSteamNetworkingSocketsMessageSizeSend");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cbMaxSteamNetworkingSocketsMessageSizeSend(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cbMaxSteamNetworkingSocketsMessageSizeSend");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_nSteamNetworkingSend_Unreliable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingSend_Unreliable");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_nSteamNetworkingSend_Unreliable(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingSend_Unreliable");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_nSteamNetworkingSend_NoNagle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingSend_NoNagle");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_nSteamNetworkingSend_NoNagle(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingSend_NoNagle");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_nSteamNetworkingSend_UnreliableNoNagle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingSend_UnreliableNoNagle");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_nSteamNetworkingSend_UnreliableNoNagle(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingSend_UnreliableNoNagle");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_nSteamNetworkingSend_NoDelay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingSend_NoDelay");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_nSteamNetworkingSend_NoDelay(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingSend_NoDelay");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_nSteamNetworkingSend_UnreliableNoDelay() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingSend_UnreliableNoDelay");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_nSteamNetworkingSend_UnreliableNoDelay(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingSend_UnreliableNoDelay");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_nSteamNetworkingSend_Reliable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingSend_Reliable");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_nSteamNetworkingSend_Reliable(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingSend_Reliable");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_nSteamNetworkingSend_ReliableNoNagle() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingSend_ReliableNoNagle");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_nSteamNetworkingSend_ReliableNoNagle(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingSend_ReliableNoNagle");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_nSteamNetworkingSend_UseCurrentThread() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingSend_UseCurrentThread");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_nSteamNetworkingSend_UseCurrentThread(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingSend_UseCurrentThread");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cchMaxSteamNetworkingPingLocationString() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cchMaxSteamNetworkingPingLocationString");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cchMaxSteamNetworkingPingLocationString(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cchMaxSteamNetworkingPingLocationString");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_nSteamNetworkingPing_Failed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingPing_Failed");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_nSteamNetworkingPing_Failed(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingPing_Failed");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_nSteamNetworkingPing_Unknown() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingPing_Unknown");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_nSteamNetworkingPing_Unknown(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_nSteamNetworkingPing_Unknown");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_cubSaltSize() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_cubSaltSize");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_cubSaltSize(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_cubSaltSize");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T k_GIDNil() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_GIDNil");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		static void set_k_GIDNil(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("k_GIDNil");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T k_TxnIDNil() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_TxnIDNil");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		static void set_k_TxnIDNil(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("k_TxnIDNil");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T k_TxnIDUnknown() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_TxnIDUnknown");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		static void set_k_TxnIDUnknown(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("k_TxnIDUnknown");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_uPackageIdInvalid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_uPackageIdInvalid");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_uPackageIdInvalid(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_uPackageIdInvalid");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T k_ulAssetClassIdInvalid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ulAssetClassIdInvalid");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		static void set_k_ulAssetClassIdInvalid(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("k_ulAssetClassIdInvalid");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_uPhysicalItemIdInvalid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_uPhysicalItemIdInvalid");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_uPhysicalItemIdInvalid(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_uPhysicalItemIdInvalid");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_uCellIDInvalid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_uCellIDInvalid");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_uCellIDInvalid(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_uCellIDInvalid");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_uPartnerIdInvalid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_uPartnerIdInvalid");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_uPartnerIdInvalid(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_uPartnerIdInvalid");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T k_ulPartyBeaconIdInvalid() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_ulPartyBeaconIdInvalid");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		static void set_k_ulPartyBeaconIdInvalid(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("k_ulPartyBeaconIdInvalid");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T STEAM_CONTROLLER_MAX_COUNT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAM_CONTROLLER_MAX_COUNT");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_STEAM_CONTROLLER_MAX_COUNT(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("STEAM_CONTROLLER_MAX_COUNT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T STEAM_CONTROLLER_MAX_ANALOG_ACTIONS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAM_CONTROLLER_MAX_ANALOG_ACTIONS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_STEAM_CONTROLLER_MAX_ANALOG_ACTIONS(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("STEAM_CONTROLLER_MAX_ANALOG_ACTIONS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T STEAM_CONTROLLER_MAX_DIGITAL_ACTIONS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAM_CONTROLLER_MAX_DIGITAL_ACTIONS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_STEAM_CONTROLLER_MAX_DIGITAL_ACTIONS(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("STEAM_CONTROLLER_MAX_DIGITAL_ACTIONS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T STEAM_CONTROLLER_MAX_ORIGINS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAM_CONTROLLER_MAX_ORIGINS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_STEAM_CONTROLLER_MAX_ORIGINS(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("STEAM_CONTROLLER_MAX_ORIGINS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T STEAM_CONTROLLER_MAX_ACTIVE_LAYERS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAM_CONTROLLER_MAX_ACTIVE_LAYERS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_STEAM_CONTROLLER_MAX_ACTIVE_LAYERS(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("STEAM_CONTROLLER_MAX_ACTIVE_LAYERS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T STEAM_CONTROLLER_HANDLE_ALL_CONTROLLERS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAM_CONTROLLER_HANDLE_ALL_CONTROLLERS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		static void set_STEAM_CONTROLLER_HANDLE_ALL_CONTROLLERS(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("STEAM_CONTROLLER_HANDLE_ALL_CONTROLLERS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T STEAM_CONTROLLER_MIN_ANALOG_ACTION_DATA() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAM_CONTROLLER_MIN_ANALOG_ACTION_DATA");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_STEAM_CONTROLLER_MIN_ANALOG_ACTION_DATA(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("STEAM_CONTROLLER_MIN_ANALOG_ACTION_DATA");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T STEAM_CONTROLLER_MAX_ANALOG_ACTION_DATA() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAM_CONTROLLER_MAX_ANALOG_ACTION_DATA");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_STEAM_CONTROLLER_MAX_ANALOG_ACTION_DATA(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("STEAM_CONTROLLER_MAX_ANALOG_ACTION_DATA");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt16 */
		template <typename T = BNM::Types::ushort> static T MASTERSERVERUPDATERPORT_USEGAMESOCKETSHARE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MASTERSERVERUPDATERPORT_USEGAMESOCKETSHARE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt16 */
		static void set_MASTERSERVERUPDATERPORT_USEGAMESOCKETSHARE(BNM::Types::ushort value) {
			static BNM::Field<BNM::Types::ushort> __bnm__field__ = StaticClass().GetField("MASTERSERVERUPDATERPORT_USEGAMESOCKETSHARE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T INVALID_HTTPREQUEST_HANDLE() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("INVALID_HTTPREQUEST_HANDLE");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_INVALID_HTTPREQUEST_HANDLE(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("INVALID_HTTPREQUEST_HANDLE");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T STEAM_INPUT_MAX_COUNT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAM_INPUT_MAX_COUNT");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_STEAM_INPUT_MAX_COUNT(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("STEAM_INPUT_MAX_COUNT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T STEAM_INPUT_MAX_ANALOG_ACTIONS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAM_INPUT_MAX_ANALOG_ACTIONS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_STEAM_INPUT_MAX_ANALOG_ACTIONS(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("STEAM_INPUT_MAX_ANALOG_ACTIONS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T STEAM_INPUT_MAX_DIGITAL_ACTIONS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAM_INPUT_MAX_DIGITAL_ACTIONS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_STEAM_INPUT_MAX_DIGITAL_ACTIONS(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("STEAM_INPUT_MAX_DIGITAL_ACTIONS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T STEAM_INPUT_MAX_ORIGINS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAM_INPUT_MAX_ORIGINS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_STEAM_INPUT_MAX_ORIGINS(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("STEAM_INPUT_MAX_ORIGINS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T STEAM_INPUT_MAX_ACTIVE_LAYERS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAM_INPUT_MAX_ACTIVE_LAYERS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_STEAM_INPUT_MAX_ACTIVE_LAYERS(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("STEAM_INPUT_MAX_ACTIVE_LAYERS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.UInt64 */
		template <typename T = BNM::Types::ulong> static T STEAM_INPUT_HANDLE_ALL_CONTROLLERS() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAM_INPUT_HANDLE_ALL_CONTROLLERS");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.UInt64 */
		static void set_STEAM_INPUT_HANDLE_ALL_CONTROLLERS(BNM::Types::ulong value) {
			static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("STEAM_INPUT_HANDLE_ALL_CONTROLLERS");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T STEAM_INPUT_MIN_ANALOG_ACTION_DATA() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAM_INPUT_MIN_ANALOG_ACTION_DATA");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_STEAM_INPUT_MIN_ANALOG_ACTION_DATA(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("STEAM_INPUT_MIN_ANALOG_ACTION_DATA");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> static T STEAM_INPUT_MAX_ANALOG_ACTION_DATA() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("STEAM_INPUT_MAX_ANALOG_ACTION_DATA");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		static void set_STEAM_INPUT_MAX_ANALOG_ACTION_DATA(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("STEAM_INPUT_MAX_ANALOG_ACTION_DATA");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Byte */
		template <typename T = BNM::Types::byte> static T k_nMaxLobbyKeyLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_nMaxLobbyKeyLength");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Byte */
		static void set_k_nMaxLobbyKeyLength(BNM::Types::byte value) {
			static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("k_nMaxLobbyKeyLength");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_SteamMusicNameMaxLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_SteamMusicNameMaxLength");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_SteamMusicNameMaxLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_SteamMusicNameMaxLength");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T k_SteamMusicPNGMaxLength() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("k_SteamMusicPNGMaxLength");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_k_SteamMusicPNGMaxLength(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("k_SteamMusicPNGMaxLength");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T QUERY_PORT_NOT_INITIALIZED() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("QUERY_PORT_NOT_INITIALIZED");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_QUERY_PORT_NOT_INITIALIZED(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("QUERY_PORT_NOT_INITIALIZED");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T QUERY_PORT_ERROR() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("QUERY_PORT_ERROR");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		static void set_QUERY_PORT_ERROR(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("QUERY_PORT_ERROR");
			__bnm__field__.Set(value);
		}
		
		
	};
}
