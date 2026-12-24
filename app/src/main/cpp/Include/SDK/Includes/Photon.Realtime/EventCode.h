#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Realtime {
		class EventCode : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Realtime", "EventCode", BNM::Image("PhotonRealtime.dll"));
			}
			
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T GameList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GameList");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_GameList(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("GameList");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T GameListUpdate() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("GameListUpdate");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_GameListUpdate(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("GameListUpdate");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T QueueState() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("QueueState");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_QueueState(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("QueueState");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Match() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Match");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Match(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Match");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T AppStats() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AppStats");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_AppStats(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("AppStats");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T LobbyStats() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LobbyStats");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_LobbyStats(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("LobbyStats");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T AzureNodeInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AzureNodeInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_AzureNodeInfo(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("AzureNodeInfo");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Join() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Join");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Join(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Join");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T Leave() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Leave");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_Leave(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Leave");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T PropertiesChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PropertiesChanged");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_PropertiesChanged(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("PropertiesChanged");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T SetProperties() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SetProperties");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_SetProperties(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("SetProperties");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T ErrorInfo() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ErrorInfo");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_ErrorInfo(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("ErrorInfo");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T CacheSliceChanged() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("CacheSliceChanged");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_CacheSliceChanged(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("CacheSliceChanged");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte */
			template <typename T = BNM::Types::byte> static T AuthEvent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AuthEvent");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte */
			static void set_AuthEvent(BNM::Types::byte value) {
				static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("AuthEvent");
				__bnm__field__.Set(value);
			}
			
			
		};
	}
}
