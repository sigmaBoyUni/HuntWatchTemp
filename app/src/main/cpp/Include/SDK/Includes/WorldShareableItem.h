#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class WorldShareableItem : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "WorldShareableItem", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T validShareable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("validShareable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_validShareable(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("validShareable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Photon.Pun.PhotonView */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T view() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("view");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Photon.Pun.PhotonView */
		void set_view(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("view");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T targetXf() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("targetXf");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_targetXf(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("targetXf");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: WorldTargetItem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T prevTarget() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("prevTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: WorldTargetItem */
		void set_prevTarget(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("prevTarget");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: WorldTargetItem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T target() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("target");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: WorldTargetItem */
		void set_target(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("target");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: WorldShareableItem/Delegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T rpcCallBack() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("rpcCallBack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: WorldShareableItem/Delegate */
		void set_rpcCallBack(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("rpcCallBack");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: WorldShareableItem/OnOwnerChangeDelegate */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T onOwnerChangeCb() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onOwnerChangeCb");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: WorldShareableItem/OnOwnerChangeDelegate */
		void set_onOwnerChangeCb(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onOwnerChangeCb");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T enableRemoteSync() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("enableRemoteSync");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_enableRemoteSync(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("enableRemoteSync");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: WorldTargetItem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Target() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Target", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_EnableRemoteSync() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_EnableRemoteSync", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_EnableRemoteSync(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_EnableRemoteSync", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Start() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Start", 0);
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
		template <typename T = void> T OnLeftRoom() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnLeftRoom", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnPhotonInstantiate(BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnPhotonInstantiate", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Photon_Pun_IOnPhotonViewOwnerChange_OnOwnerChange(BNM::IL2CPP::Il2CppObject* newOwner, BNM::IL2CPP::Il2CppObject* previousOwner) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Photon.Pun.IOnPhotonViewOwnerChange.OnOwnerChange", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](newOwner, previousOwner);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ReadTargetFromStream(BNM::IL2CPP::Il2CppObject* stream) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReadTargetFromStream", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SyncToTarget() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SyncToTarget", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Photon_Pun_IPunObservable_OnPhotonSerializeView(BNM::IL2CPP::Il2CppObject* stream, BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Photon.Pun.IPunObservable.OnPhotonSerializeView", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](stream, info);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T RPCWorldShareable(BNM::IL2CPP::Il2CppObject* info) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RPCWorldShareable", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info);
		}
		
	};
}
