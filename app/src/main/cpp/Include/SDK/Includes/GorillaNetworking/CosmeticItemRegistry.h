#pragma once
#include <BNMIncludes.hpp>

namespace GorillaNetworking {
	class CosmeticItemRegistry : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("GorillaNetworking", "CosmeticItemRegistry", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,GorillaNetworking.CosmeticItemInstance> */
		template <typename T = void* /*GENERICTYPE*/> T nameToCosmeticMap() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nameToCosmeticMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,GorillaNetworking.CosmeticItemInstance> */
		void set_nameToCosmeticMap(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("nameToCosmeticMap");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GameObject */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T nullItem() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("nullItem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GameObject */
		void set_nullItem(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("nullItem");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Initialize(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* cosmetics) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cosmetics);
		}
		/* @brief Orig Type: GorillaNetworking.CosmeticItemInstance */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T Cosmetic(BNM::Structures::Mono::String* itemName) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cosmetic", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](itemName);
		}
		
	};
}
