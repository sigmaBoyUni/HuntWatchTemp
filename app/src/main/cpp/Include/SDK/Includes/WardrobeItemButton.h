#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class WardrobeItemButton : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "WardrobeItemButton", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: HeadModel */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T controlledModel() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("controlledModel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: HeadModel */
		void set_controlledModel(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("controlledModel");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: GorillaNetworking.CosmeticsController/CosmeticItem */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T currentCosmeticItem() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("currentCosmeticItem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: GorillaNetworking.CosmeticsController/CosmeticItem */
		void set_currentCosmeticItem(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("currentCosmeticItem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ButtonActivationWithHand(bool isLeftHand) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ButtonActivationWithHand", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](isLeftHand);
		}
		
	};
}
