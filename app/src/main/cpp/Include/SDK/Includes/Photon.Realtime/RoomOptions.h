#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class RoomOptions : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "RoomOptions", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T isVisible() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isVisible");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_isVisible(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isVisible");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T isOpen() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("isOpen");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_isOpen(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("isOpen");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> T MaxPlayers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxPlayers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			void set_MaxPlayers(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("MaxPlayers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T PlayerTtl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerTtl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_PlayerTtl(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("PlayerTtl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T EmptyRoomTtl() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EmptyRoomTtl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_EmptyRoomTtl(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("EmptyRoomTtl");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T cleanupCacheOnLeave() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cleanupCacheOnLeave");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_cleanupCacheOnLeave(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("cleanupCacheOnLeave");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: ExitGames.Client.Photon.Hashtable */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T CustomRoomProperties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CustomRoomProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: ExitGames.Client.Photon.Hashtable */
			void set_CustomRoomProperties(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("CustomRoomProperties");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T CustomRoomPropertiesForLobby() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CustomRoomPropertiesForLobby");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_CustomRoomPropertiesForLobby(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("CustomRoomPropertiesForLobby");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.String[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Plugins() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Plugins");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.String[] */
			void set_Plugins(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Plugins");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $SuppressRoomEvents$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SuppressRoomEvents$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$SuppressRoomEvents$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$SuppressRoomEvents$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $SuppressPlayerInfo$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$SuppressPlayerInfo$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$SuppressPlayerInfo$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$SuppressPlayerInfo$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $PublishUserId$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$PublishUserId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$PublishUserId$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$PublishUserId$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T $DeleteNullProperties$() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$DeleteNullProperties$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_$DeleteNullProperties$(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$DeleteNullProperties$");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T broadcastPropsChangeToAll() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("broadcastPropsChangeToAll");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_broadcastPropsChangeToAll(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("broadcastPropsChangeToAll");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsVisible() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsVisible", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsVisible(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsVisible", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsOpen() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsOpen", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_IsOpen(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_IsOpen", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_CleanupCacheOnLeave() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CleanupCacheOnLeave", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_CleanupCacheOnLeave(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_CleanupCacheOnLeave", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SuppressRoomEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SuppressRoomEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SuppressRoomEvents(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SuppressRoomEvents", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_SuppressPlayerInfo() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SuppressPlayerInfo", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_SuppressPlayerInfo(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_SuppressPlayerInfo", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_PublishUserId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_PublishUserId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_PublishUserId(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_PublishUserId", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_DeleteNullProperties() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_DeleteNullProperties", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_DeleteNullProperties(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_DeleteNullProperties", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_BroadcastPropsChangeToAll() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_BroadcastPropsChangeToAll", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_BroadcastPropsChangeToAll(bool $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_BroadcastPropsChangeToAll", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			
		};
	}
}
