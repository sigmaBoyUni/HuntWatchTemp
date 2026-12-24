#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class CosmeticStand : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "CosmeticStand", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: GorillaNetworking.CosmeticsController/CosmeticItem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T thisCosmeticItem() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thisCosmeticItem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.CosmeticsController/CosmeticItem */
		void set_thisCosmeticItem(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("thisCosmeticItem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T thisCosmeticName() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thisCosmeticName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.String */
		void set_thisCosmeticName(BNM::Structures::Mono::String* value) {
			static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("thisCosmeticName");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: HeadModel */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T thisHeadModel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("thisHeadModel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: HeadModel */
		void set_thisHeadModel(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("thisHeadModel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T slotPriceText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("slotPriceText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Text */
		void set_slotPriceText(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("slotPriceText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T addToCartText() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("addToCartText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Text */
		void set_addToCartText(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("addToCartText");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T skipMe() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("skipMe");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_skipMe(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("skipMe");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T InitializeCosmetic() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InitializeCosmetic", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ButtonActivation() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ButtonActivation", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T InitializeCosmeticb__6_0(BNM::IL2CPP::Il2CppObject* x) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("<InitializeCosmetic>b__6_0", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x);
		}
		
	};
}
