#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		namespace PUN {
			class PhotonVoiceNetwork : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Photon.Voice.PUN", "PhotonVoiceNetwork", BNM::Image("PhotonVoice.PUN.dll"));
				}
				
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T VoiceRoomNameSuffix() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("VoiceRoomNameSuffix");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				static void set_VoiceRoomNameSuffix(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("VoiceRoomNameSuffix");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AutoConnectAndJoin() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AutoConnectAndJoin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_AutoConnectAndJoin(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AutoConnectAndJoin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T AutoLeaveAndDisconnect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AutoLeaveAndDisconnect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_AutoLeaveAndDisconnect(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AutoLeaveAndDisconnect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T WorkInOfflineMode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("WorkInOfflineMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_WorkInOfflineMode(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("WorkInOfflineMode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Realtime.EnterRoomParams */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T voiceRoomParams() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("voiceRoomParams");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Realtime.EnterRoomParams */
				void set_voiceRoomParams(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("voiceRoomParams");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T clientCalledConnectAndJoin() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clientCalledConnectAndJoin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_clientCalledConnectAndJoin(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("clientCalledConnectAndJoin");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T clientCalledDisconnect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clientCalledDisconnect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_clientCalledDisconnect(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("clientCalledDisconnect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T clientCalledConnectOnly() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clientCalledConnectOnly");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_clientCalledConnectOnly(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("clientCalledConnectOnly");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T internalDisconnect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("internalDisconnect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_internalDisconnect(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("internalDisconnect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T internalConnect() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("internalConnect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_internalConnect(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("internalConnect");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Object */
				template <typename T = BNM::IL2CPP::Il2CppObject*> static T instanceLock() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instanceLock");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Object */
				static void set_instanceLock(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("instanceLock");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: Photon.Voice.PUN.PhotonVoiceNetwork */
				template <typename T = Photon::Voice::PUN::PhotonVoiceNetwork*> static T instance() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
					return __bnm__field__();
				}
				/* @param value Orig Type: Photon.Voice.PUN.PhotonVoiceNetwork */
				static void set_instance(Photon::Voice::PUN::PhotonVoiceNetwork* value) {
					static BNM::Field<Photon::Voice::PUN::PhotonVoiceNetwork*> __bnm__field__ = StaticClass().GetField("instance");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> static T instantiated() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instantiated");
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				static void set_instantiated(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("instantiated");
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T usePunAppSettings() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("usePunAppSettings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_usePunAppSettings(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("usePunAppSettings");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T usePunAuthValues() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("usePunAuthValues");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_usePunAuthValues(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("usePunAuthValues");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: Photon.Voice.PUN.PhotonVoiceNetwork */
				template <typename T = Photon::Voice::PUN::PhotonVoiceNetwork*> static T get_Instance() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> static T set_Instance(Photon::Voice::PUN::PhotonVoiceNetwork* $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Instance", 1);
					return __bnm__method__($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T get_UsePunAuthValues() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UsePunAuthValues", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_UsePunAuthValues(bool $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_UsePunAuthValues", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T ConnectAndJoinRoom() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectAndJoinRoom", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Disconnect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disconnect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T Awake() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnEnable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDisable() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnDestroy() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnPunStateChanged(int fromState, int toState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPunStateChanged", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fromState, toState);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T OnVoiceStateChanged(int fromState, int toState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnVoiceStateChanged", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](fromState, toState);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FollowPun(int toState) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FollowPun", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](toState);
				}
				/* @brief Orig Type: Photon.Voice.Unity.Speaker */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T SimpleSpeakerFactory(int playerId, BNM::Types::byte voiceId, BNM::IL2CPP::Il2CppObject* userData) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SimpleSpeakerFactory", 3);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](playerId, voiceId, userData);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> static T GetVoiceRoomName() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetVoiceRoomName", 0);
					return __bnm__method__();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T ConnectOrJoin() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ConnectOrJoin", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T Connect() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Connect", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T JoinRoom(BNM::Structures::Mono::String* voiceRoomName) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("JoinRoom", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](voiceRoomName);
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T FollowPun_1() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FollowPun", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T CheckLateLinking(BNM::IL2CPP::Il2CppObject* speaker, int viewId) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CheckLateLinking", 2);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](speaker, viewId);
				}
				
			};
		}
	}
}
