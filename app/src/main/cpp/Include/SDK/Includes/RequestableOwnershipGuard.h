#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class RequestableOwnershipGuard : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "RequestableOwnershipGuard", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: Photon.Pun.PhotonView */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T photonView() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("photonView");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Pun.PhotonView */
		void set_photonView(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("photonView");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T autoRegister() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("autoRegister");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_autoRegister(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("autoRegister");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Photon.Realtime.Player */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T currentOwner() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentOwner");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Realtime.Player */
		void set_currentOwner(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentOwner");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T BindPhotonViews() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("BindPhotonViews", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPhotonSerializeView(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPhotonSerializeView", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, info);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPlayerEnteredRoom(BNM::IL2CPP::Il2CppObject* newPlayer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayerEnteredRoom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newPlayer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnJoinedRoom() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnJoinedRoom", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPlayerLeftRoom(BNM::IL2CPP::Il2CppObject* otherPlayer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPlayerLeftRoom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](otherPlayer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AdminOnlySetOwner(BNM::IL2CPP::Il2CppObject* player, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AdminOnlySetOwner", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](player, info);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TransferOwnership(BNM::IL2CPP::Il2CppObject* player) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransferOwnership", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](player);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T TransferOwnershipFromToRPC(BNM::IL2CPP::Il2CppObject* player, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransferOwnershipFromToRPC", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](player, info);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetOwnership(BNM::IL2CPP::Il2CppObject* player) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetOwnership", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](player);
		}
		
	};
}
