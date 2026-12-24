#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class RequestableOwnershipGaurdHandler : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "RequestableOwnershipGaurdHandler", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.HashSet`1<Photon.Pun.PhotonView> */
		template <typename T = void* /*GENERICTYPE*/> static T gaurdedViews() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("gaurdedViews");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.HashSet`1<Photon.Pun.PhotonView> */
		static void set_gaurdedViews(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("gaurdedViews");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: RequestableOwnershipGaurdHandler */
		template <typename T = GlobalNamespace::RequestableOwnershipGaurdHandler*> static T callbackInstance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("callbackInstance");
			return __bnm__field__();
		}
		/* @param value Orig Type: RequestableOwnershipGaurdHandler */
		static void set_callbackInstance(GlobalNamespace::RequestableOwnershipGaurdHandler* value) {
			static BNM::Field<GlobalNamespace::RequestableOwnershipGaurdHandler*> __bnm__field__ = StaticClass().GetField("callbackInstance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<Photon.Pun.PhotonView,RequestableOwnershipGuard> */
		template <typename T = void* /*GENERICTYPE*/> static T guardingLookup() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("guardingLookup");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<Photon.Pun.PhotonView,RequestableOwnershipGuard> */
		static void set_guardingLookup(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("guardingLookup");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RegisterView(BNM::IL2CPP::Il2CppObject* view, BNM::IL2CPP::Il2CppObject* guard) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RegisterView", 2);
			return __bnm__method__(view, guard);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T RemoveView(BNM::IL2CPP::Il2CppObject* view) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveView", 1);
			return __bnm__method__(view);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Photon_Pun_IPunOwnershipCallbacks_OnOwnershipTransfered(BNM::IL2CPP::Il2CppObject* targetView, BNM::IL2CPP::Il2CppObject* previousOwner) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Photon.Pun.IPunOwnershipCallbacks.OnOwnershipTransfered", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetView, previousOwner);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Photon_Pun_IPunOwnershipCallbacks_OnOwnershipRequest(BNM::IL2CPP::Il2CppObject* targetView, BNM::IL2CPP::Il2CppObject* requestingPlayer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Photon.Pun.IPunOwnershipCallbacks.OnOwnershipRequest", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetView, requestingPlayer);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Photon_Pun_IPunOwnershipCallbacks_OnOwnershipTransferFailed(BNM::IL2CPP::Il2CppObject* targetView, BNM::IL2CPP::Il2CppObject* senderOfFailedRequest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Photon.Pun.IPunOwnershipCallbacks.OnOwnershipTransferFailed", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](targetView, senderOfFailedRequest);
		}
		
	};
}
