#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		namespace UtilityScripts {
			class ConnectAndJoinRandom : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Pun.UtilityScripts", "ConnectAndJoinRandom", BNM::Image("PhotonUnityNetworking.Utilities.dll"));
				}
				
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AutoConnect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AutoConnect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_AutoConnect(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AutoConnect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte */
				template <typename T = BNM::Types::byte> T Version() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Version");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte */
				void set_Version(BNM::Types::byte value) {
					static BNM::Field<BNM::Types::byte> __bnm__field__ = StaticClass().GetField("Version");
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
				template <typename T = int> T playerTTL() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("playerTTL");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_playerTTL(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("playerTTL");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Start() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ConnectNow() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectNow", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnConnectedToMaster() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConnectedToMaster", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnJoinedLobby() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinedLobby", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnJoinRandomFailed(short returnCode, BNM::Structures::Mono::String* message) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinRandomFailed", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisconnected(int cause) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisconnected", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cause);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnJoinedRoom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinedRoom", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
