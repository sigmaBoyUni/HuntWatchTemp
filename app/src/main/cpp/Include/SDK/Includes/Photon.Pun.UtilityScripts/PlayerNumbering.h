#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class PlayerNumbering : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "PlayerNumbering", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				/* @brief Orig Type: Photon.Pun.UtilityScripts.PlayerNumbering */
				template <typename T = Photon::Pun::UtilityScripts::PlayerNumbering*> static T instance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Pun.UtilityScripts.PlayerNumbering */
				static void set_instance(Photon::Pun::UtilityScripts::PlayerNumbering* value) {
					static BNM::Field<Photon::Pun::UtilityScripts::PlayerNumbering*> __bnm__field__ = StaticClass().GetField("instance");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Realtime.Player[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T SortedPlayers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SortedPlayers");
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Realtime.Player[] */
				static void set_SortedPlayers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("SortedPlayers");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Pun.UtilityScripts.PlayerNumbering/PlayerNumberingChanged */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T OnPlayerNumberingChanged() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("OnPlayerNumberingChanged");
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Pun.UtilityScripts.PlayerNumbering/PlayerNumberingChanged */
				static void set_OnPlayerNumberingChanged(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("OnPlayerNumberingChanged");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T RoomPlayerIndexedProp() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RoomPlayerIndexedProp");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_RoomPlayerIndexedProp(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("RoomPlayerIndexedProp");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T dontDestroyOnLoad() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("dontDestroyOnLoad");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_dontDestroyOnLoad(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("dontDestroyOnLoad");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T add_OnPlayerNumberingChanged(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_OnPlayerNumberingChanged", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T remove_OnPlayerNumberingChanged(BNM::IL2CPP::Il2CppObject* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_OnPlayerNumberingChanged", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnJoinedRoom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinedRoom", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnLeftRoom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLeftRoom", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPlayerEnteredRoom(BNM::IL2CPP::Il2CppObject* newPlayer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayerEnteredRoom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newPlayer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPlayerLeftRoom(BNM::IL2CPP::Il2CppObject* otherPlayer) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayerLeftRoom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](otherPlayer);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPlayerPropertiesUpdate(BNM::IL2CPP::Il2CppObject* targetPlayer, BNM::IL2CPP::Il2CppObject* changedProps) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayerPropertiesUpdate", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPlayer, changedProps);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T RefreshData() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RefreshData", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
