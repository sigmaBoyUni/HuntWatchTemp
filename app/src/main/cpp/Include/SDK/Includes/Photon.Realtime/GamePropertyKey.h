#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class GamePropertyKey : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "GamePropertyKey", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T MaxPlayers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxPlayers");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_MaxPlayers(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("MaxPlayers");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T IsVisible() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsVisible");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_IsVisible(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("IsVisible");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T IsOpen() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsOpen");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_IsOpen(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("IsOpen");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T PlayerCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerCount");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_PlayerCount(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("PlayerCount");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Removed() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Removed");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Removed(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Removed");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T PropsListedInLobby() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PropsListedInLobby");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_PropsListedInLobby(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("PropsListedInLobby");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T CleanupCacheOnLeave() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CleanupCacheOnLeave");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_CleanupCacheOnLeave(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CleanupCacheOnLeave");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T MasterClientId() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MasterClientId");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_MasterClientId(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("MasterClientId");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ExpectedUsers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ExpectedUsers");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ExpectedUsers(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ExpectedUsers");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T PlayerTtl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerTtl");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_PlayerTtl(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("PlayerTtl");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T EmptyRoomTtl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EmptyRoomTtl");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_EmptyRoomTtl(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("EmptyRoomTtl");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
