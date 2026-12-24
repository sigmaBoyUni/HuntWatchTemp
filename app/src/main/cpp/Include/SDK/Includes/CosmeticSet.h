#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CosmeticSet : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CosmeticSet", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: GorillaNetworking.CosmeticsController/CosmeticItem[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T items() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("items");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.CosmeticsController/CosmeticItem[] */
		void set_items(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("items");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T returnArray() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("returnArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String[] */
		void set_returnArray(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("returnArray");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.CosmeticsController/CosmeticSet/OnSetActivatedHandler */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T onSetActivatedEvent() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("onSetActivatedEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.CosmeticsController/CosmeticSet/OnSetActivatedHandler */
		void set_onSetActivatedEvent(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("onSetActivatedEvent");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T add_onSetActivatedEvent(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("add_onSetActivatedEvent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T remove_onSetActivatedEvent(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("remove_onSetActivatedEvent", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnSetActivated(GlobalNamespace::CosmeticSet* prevSet, GlobalNamespace::CosmeticSet* currentSet, BNM::IL2CPP::Il2CppObject* player) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnSetActivated", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prevSet, currentSet, player);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyItems(GlobalNamespace::CosmeticSet* other) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyItems", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](other);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T MergeSets(GlobalNamespace::CosmeticSet* tryOn, GlobalNamespace::CosmeticSet* current) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MergeSets", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](tryOn, current);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearSet(BNM::IL2CPP::Il2CppObject* nullItem) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearSet", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](nullItem);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T IsActive(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsActive", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasItemOfCategory(int category) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasItemOfCategory", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](category);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T HasItem(BNM::Structures::Mono::String* name) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HasItem", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsSlotLeftHanded(int slot) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSlotLeftHanded", 1);
			return __bnm__method__(slot);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsSlotRightHanded(int slot) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSlotRightHanded", 1);
			return __bnm__method__(slot);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsHoldable(BNM::IL2CPP::Il2CppObject* item) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsHoldable", 1);
			return __bnm__method__(item);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsSlotHoldable(int slot) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsSlotHoldable", 1);
			return __bnm__method__(slot);
		}
		/* @brief Orig Type: GorillaNetworking.CosmeticsController/CosmeticSlots */
		template <typename T = int> static T OppositeSlot(int slot) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OppositeSlot", 1);
			return __bnm__method__(slot);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> static T SlotPlayerPreferenceName(int slot) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SlotPlayerPreferenceName", 1);
			return __bnm__method__(slot);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ActivateHoldable(int cosmeticIdx, BNM::IL2CPP::Il2CppObject* bDock, BNM::IL2CPP::Il2CppObject* nullItem) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateHoldable", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cosmeticIdx, bDock, nullItem);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ActivateCosmeticItem(GlobalNamespace::CosmeticSet* prevSet, BNM::IL2CPP::Il2CppObject* rig, int cosmeticIdx, BNM::IL2CPP::Il2CppObject* cosmeticsObjectRegistry, BNM::IL2CPP::Il2CppObject* nullItem) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateCosmeticItem", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prevSet, rig, cosmeticIdx, cosmeticsObjectRegistry, nullItem);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ActivateCosmetics(GlobalNamespace::CosmeticSet* prevSet, BNM::IL2CPP::Il2CppObject* rig, BNM::IL2CPP::Il2CppObject* bDock, BNM::IL2CPP::Il2CppObject* nullItem, BNM::IL2CPP::Il2CppObject* cosmeticsObjectRegistry) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ActivateCosmetics", 5);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](prevSet, rig, bDock, nullItem, cosmeticsObjectRegistry);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T LoadFromPlayerPreferences(BNM::IL2CPP::Il2CppObject* controller) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadFromPlayerPreferences", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](controller);
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ToDisplayNameArray() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToDisplayNameArray", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T HoldableDisplayNames(bool leftHoldables) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HoldableDisplayNames", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](leftHoldables);
		}
		/* @brief Orig Type: System.Boolean[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T ToOnRightSideArray() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToOnRightSideArray", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
