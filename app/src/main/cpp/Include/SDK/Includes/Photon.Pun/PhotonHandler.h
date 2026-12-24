#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Pun {
		class PhotonHandler : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Pun", "PhotonHandler", BNM::Image("PhotonUnityNetworking.dll"));
			}
			
			/* @brief Orig Type: Photon.Pun.PhotonHandler */
			template <typename T = Photon::Pun::PhotonHandler*> static T instance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Pun.PhotonHandler */
			static void set_instance(Photon::Pun::PhotonHandler* value) {
				static BNM::Field<Photon::Pun::PhotonHandler*> __bnm__field__ = StaticClass().GetField("instance");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T MaxDatagrams() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("MaxDatagrams");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_MaxDatagrams(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("MaxDatagrams");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T SendAsap() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SendAsap");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			static void set_SendAsap(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("SendAsap");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T SerializeRateFrameCorrection() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("SerializeRateFrameCorrection");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_SerializeRateFrameCorrection(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("SerializeRateFrameCorrection");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T UpdateInterval() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UpdateInterval");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_UpdateInterval(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("UpdateInterval");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T UpdateIntervalOnSerialize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UpdateIntervalOnSerialize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_UpdateIntervalOnSerialize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("UpdateIntervalOnSerialize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T nextSendTickCount() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextSendTickCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_nextSendTickCount(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nextSendTickCount");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T nextSendTickCountOnSerialize() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nextSendTickCountOnSerialize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_nextSendTickCountOnSerialize(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("nextSendTickCountOnSerialize");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: Photon.Realtime.SupportLogger */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T supportLoggerComponent() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("supportLoggerComponent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: Photon.Realtime.SupportLogger */
			void set_supportLoggerComponent(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("supportLoggerComponent");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.List`1<System.Int32> */
			template <typename T = void* /*GENERICTYPE*/> T reusableIntList() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("reusableIntList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.List`1<System.Int32> */
			void set_reusableIntList(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("reusableIntList");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Photon.Pun.PhotonHandler */
			template <typename T = Photon::Pun::PhotonHandler*> static T get_Instance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
				return __bnm__method__();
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
			template <typename T = void> T Start() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnDisable() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDisable", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T FixedUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FixedUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T LateUpdate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LateUpdate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispatch() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispatch", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCreatedRoom() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCreatedRoom", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnRoomPropertiesUpdate(BNM::IL2CPP::Il2CppObject* propertiesThatChanged) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnRoomPropertiesUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](propertiesThatChanged);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnPlayerPropertiesUpdate(BNM::IL2CPP::Il2CppObject* targetPlayer, BNM::IL2CPP::Il2CppObject* changedProps) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayerPropertiesUpdate", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetPlayer, changedProps);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnMasterClientSwitched(BNM::IL2CPP::Il2CppObject* newMasterClient) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnMasterClientSwitched", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newMasterClient);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnFriendListUpdate(void* /*GENERICTYPE*/ friendList) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnFriendListUpdate", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](friendList);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnCreateRoomFailed(short returnCode, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnCreateRoomFailed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnJoinRoomFailed(short returnCode, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinRoomFailed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnJoinRandomFailed(short returnCode, BNM::Structures::Mono::String* message) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinRandomFailed", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](returnCode, message);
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
			
		};
	}
}
