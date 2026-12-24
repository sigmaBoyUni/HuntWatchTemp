#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CosmeticsControllerUpdateStand : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CosmeticsControllerUpdateStand", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: GorillaNetworking.CosmeticsController */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T cosmeticsController() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("cosmeticsController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.CosmeticsController */
		void set_cosmeticsController(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("cosmeticsController");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T FailEntitlement() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("FailEntitlement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_FailEntitlement(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("FailEntitlement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T PlayerUnlocked() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("PlayerUnlocked");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_PlayerUnlocked(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("PlayerUnlocked");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ItemNotGrantedYet() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ItemNotGrantedYet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_ItemNotGrantedYet(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ItemNotGrantedYet");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ItemSuccessfullyGranted() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ItemSuccessfullyGranted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_ItemSuccessfullyGranted(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("ItemSuccessfullyGranted");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T AttemptToConsumeEntitlement() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AttemptToConsumeEntitlement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_AttemptToConsumeEntitlement(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("AttemptToConsumeEntitlement");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T EntitlementSuccessfullyConsumed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("EntitlementSuccessfullyConsumed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_EntitlementSuccessfullyConsumed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("EntitlementSuccessfullyConsumed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T LockSuccessfullyCleared() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("LockSuccessfullyCleared");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_LockSuccessfullyCleared(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("LockSuccessfullyCleared");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T RunDebug() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("RunDebug");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_RunDebug(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("RunDebug");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Transform */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T textParent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textParent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Transform */
		void set_textParent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("textParent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.CosmeticsController/CosmeticItem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T outItem() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("outItem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.CosmeticsController/CosmeticItem */
		void set_outItem(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("outItem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: HeadModel[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T inventoryHeadModels() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("inventoryHeadModels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: HeadModel[] */
		void set_inventoryHeadModels(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("inventoryHeadModels");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T ReturnChildWithCosmeticNameMatch(BNM::IL2CPP::Il2CppObject* parentTransform) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ReturnChildWithCosmeticNameMatch", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](parentTransform);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateInventoryHeadModels() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateInventoryHeadModels", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
