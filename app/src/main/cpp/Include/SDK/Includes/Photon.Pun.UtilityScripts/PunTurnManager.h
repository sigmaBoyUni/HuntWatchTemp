#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class PunTurnManager : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "PunTurnManager", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				/* @brief Orig Type: Photon.Realtime.Player */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T sender() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("sender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Realtime.Player */
				void set_sender(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("sender");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T TurnDuration() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TurnDuration");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Single */
				void set_TurnDuration(float value) {
					static BNM::Field<float> __bnm__field__ = StaticClass().GetField("TurnDuration");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Pun.UtilityScripts.IPunTurnManagerCallbacks */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T TurnManagerListener() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TurnManagerListener");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Pun.UtilityScripts.IPunTurnManagerCallbacks */
				void set_TurnManagerListener(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("TurnManagerListener");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Collections.Generic.HashSet`1<Photon.Realtime.Player> */
				template <typename T = void* /*GENERICTYPE*/> T finishedPlayers() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("finishedPlayers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Collections.Generic.HashSet`1<Photon.Realtime.Player> */
				void set_finishedPlayers(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("finishedPlayers");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T TurnManagerEventOffset() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("TurnManagerEventOffset");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_TurnManagerEventOffset(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("TurnManagerEventOffset");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T EvMove() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EvMove");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_EvMove(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("EvMove");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> static T EvFinalMove() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EvFinalMove");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				static void set_EvFinalMove(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("EvFinalMove");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T _isOverCallProcessed() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_isOverCallProcessed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set__isOverCallProcessed(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_isOverCallProcessed");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T get_Turn() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Turn", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_Turn(int $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Turn", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_ElapsedTimeInTurn() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ElapsedTimeInTurn", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Single */
				template <typename T = float> T get_RemainingSecondsInTurn() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RemainingSecondsInTurn", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsCompletedByAll() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsCompletedByAll", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsFinishedByMe() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsFinishedByMe", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_IsOver() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsOver", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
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
				template <typename T = void> T BeginTurn() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BeginTurn", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T SendMove(BNM::IL2CPP::Il2CppObject* move, bool finished) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendMove", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](move, finished);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T GetPlayerFinishedTurn(BNM::IL2CPP::Il2CppObject* player) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlayerFinishedTurn", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](player);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ProcessOnEvent(BNM::Types::byte eventCode, BNM::IL2CPP::Il2CppObject* content, int senderId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ProcessOnEvent", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](eventCode, content, senderId);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEvent(BNM::IL2CPP::Il2CppObject* photonEvent) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEvent", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](photonEvent);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnRoomPropertiesUpdate(BNM::IL2CPP::Il2CppObject* propertiesThatChanged) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRoomPropertiesUpdate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertiesThatChanged);
				}
				
			};
		}
	}
}
